// 功能：实现 xmlExpFree：清理、释放相关资源或注销对象；调用 FUN_000a663c，操作全局量 LAB_00074902，根据条件分支处理，包含循环遍历。
// 名称：xmlExpFree
// 地址：0x748a8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlExpFree(int param_1,byte *param_2)

{
  int extraout_r1;
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;

  if (param_2 == (byte *)0x0) {
    return;
  }
  if (forbiddenExp == param_2) {
    return;
  }
  if (emptyExp == param_2) {
    return;
  }
  iVar2 = *(int *)(param_2 + 4);
  *(int *)(param_2 + 4) = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  FUN_000a663c(*(undefined2 *)(param_2 + 2),*(undefined4 *)(param_1 + 8));
  pbVar3 = *(byte **)(*(int *)(param_1 + 4) + extraout_r1 * 4);
  if (pbVar3 == param_2) {
    *(undefined4 *)(*(int *)(param_1 + 4) + extraout_r1 * 4) = *(undefined4 *)(param_2 + 0x10);
  }
  else {
    while (pbVar3 != (byte *)0x0) {
      if (*(byte **)(pbVar3 + 0x10) == param_2) {
        *(undefined4 *)(pbVar3 + 0x10) = *(undefined4 *)(param_2 + 0x10);
        break;
      }
      pbVar3 = *(byte **)(pbVar3 + 0x10);
    }
  }
  if (*param_2 - 3 < 2) {
    xmlExpFree(param_1,*(undefined4 *)(param_2 + 0xc));
    uVar1 = *(undefined4 *)(param_2 + 0x14);
  }
  else {
    if (*param_2 != 5) goto LAB_00074902;
    uVar1 = *(undefined4 *)(param_2 + 0xc);
  }
  xmlExpFree(param_1,uVar1);
LAB_00074902:
  (*xmlFree)(param_2);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  return;
}
