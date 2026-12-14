// 功能：复制用户字符串：strnlen_user 取长度后调用 memdup_user。
// 名称：strndup_user
// 地址：0xc0473ff0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint strndup_user(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = strnlen_user();
  if (iVar1 == 0) {
    return 0xfffffff2;
  }
  if (param_2 < iVar1) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = memdup_user(param_1,iVar1);
    if (uVar2 < 0xfffff001) {
      *(undefined1 *)(iVar1 + uVar2 + -1) = 0;
      return uVar2;
    }
  }
  return uVar2;
}
