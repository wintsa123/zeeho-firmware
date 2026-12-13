// 功能：调用 operator_new 分配对象存储空间。
// 名称：clone
// 地址：0x69b60
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECForwardInfo>::clone() const */

undefined4 * ECVariant::Content<ECSDKFrameWork::ECForwardInfo>::clone(void)

{
  int in_r0;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  puVar1 = operator_new(0x24);
  iVar2 = *(int *)(in_r0 + 4);
  iVar4 = *(int *)(in_r0 + 8);
  *puVar1 = &PTR__Content_000a2698;
  puVar1[1] = puVar1 + 3;
  FUN_00065b24(puVar1 + 1,iVar2,iVar2 + iVar4);
  uVar3 = *(undefined4 *)(in_r0 + 0x20);
  puVar1[7] = *(undefined4 *)(in_r0 + 0x1c);
  puVar1[8] = uVar3;
  return puVar1;
}
