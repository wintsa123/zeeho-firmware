// 功能：实现 gzputs：处理相关业务逻辑；调用 strlen、gzwrite，根据条件分支处理，返回处理结果。
// 名称：gzputs
// 地址：0x181d0
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int gzputs(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;

  sVar1 = strlen(param_2);
  iVar2 = gzwrite(param_1,param_2,sVar1);
  if (iVar2 == 0) {
    iVar2 = -(uint)(sVar1 != 0);
  }
  return iVar2;
}
