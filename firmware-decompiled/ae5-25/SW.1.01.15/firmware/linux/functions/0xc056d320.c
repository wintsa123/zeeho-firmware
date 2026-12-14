// 功能：图形驱动系统接口调用 arm_copy_to_user 并将剩余字节数转换为状态。
// 名称：gckOS_CopyToUserData
// 地址：0xc056d320
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_CopyToUserData(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_88 [128];

  if (param_2 == 0 || (param_4 == 0 || param_3 == 0)) {
    return 0xffffffff;
  }
  uVar2 = *(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 8);
  if (!CARRY4(param_3,param_4) && param_3 + param_4 <= uVar2) {
    uVar2 = 0;
  }
  if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(), iVar1 == 0)) {
    return 0;
  }
  return 0xfffffff0;
}
