// 功能：实现 xmlFileClose：清理、释放相关资源或注销对象；调用 fflush、__xmlIOErr、fclose，使用字符串 "fflush()"，根据条件分支处理，返回处理结果。
// 名称：xmlFileClose
// 地址：0x50c3c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlFileClose(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (FILE *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    if ((stdout == param_1) || (stderr == param_1)) {
      iVar1 = fflush(param_1);
      if (iVar1 < 0) {
        __xmlIOErr(8,0,"fflush()");
        return 0;
      }
    }
    else if ((stdin != param_1) && (iVar1 = fclose(param_1), iVar1 == -1)) {
      __xmlIOErr(8,0,"fclose()");
      return 0xffffffff;
    }
    uVar2 = 0;
  }
  return uVar2;
}
