// 功能：ECVariant::Content<ECQRInfo>::clone 克隆函数，深拷贝二维码信息对象。
// 名称：clone
// 地址：0x69cc0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECQRInfo>::clone() const */

undefined4 * ECVariant::Content<ECSDKFrameWork::ECQRInfo>::clone(void)

{
  int in_r0;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  puVar1 = operator_new(0xb8);
  iVar4 = *(int *)(in_r0 + 8);
  iVar2 = *(int *)(in_r0 + 0xc);
  *puVar1 = &PTR__Content_000a26b0;
  puVar1[2] = puVar1 + 4;
  FUN_00065b24(puVar1 + 2,iVar4,iVar2 + iVar4);
  iVar4 = *(int *)(in_r0 + 0x20);
  iVar2 = *(int *)(in_r0 + 0x24);
  puVar1[8] = puVar1 + 10;
  FUN_00065b24(puVar1 + 8,iVar4,iVar2 + iVar4);
  iVar4 = *(int *)(in_r0 + 0x38);
  iVar2 = *(int *)(in_r0 + 0x3c);
  puVar1[0xe] = puVar1 + 0x10;
  FUN_00065b24(puVar1 + 0xe,iVar4,iVar2 + iVar4);
  iVar4 = *(int *)(in_r0 + 0x50);
  iVar2 = *(int *)(in_r0 + 0x54);
  puVar1[0x14] = puVar1 + 0x16;
  FUN_00065b24(puVar1 + 0x14,iVar4,iVar2 + iVar4);
  iVar4 = *(int *)(in_r0 + 0x68);
  iVar2 = *(int *)(in_r0 + 0x6c);
  puVar1[0x1a] = puVar1 + 0x1c;
  FUN_00065b24(puVar1 + 0x1a,iVar4,iVar2 + iVar4);
  iVar4 = *(int *)(in_r0 + 0x80);
  iVar2 = *(int *)(in_r0 + 0x84);
  puVar1[0x20] = puVar1 + 0x22;
  FUN_00065b24(puVar1 + 0x20,iVar4,iVar2 + iVar4);
  iVar4 = *(int *)(in_r0 + 0x98);
  iVar2 = *(int *)(in_r0 + 0x9c);
  puVar1[0x26] = puVar1 + 0x28;
  FUN_00065b24(puVar1 + 0x26,iVar4,iVar2 + iVar4);
  uVar3 = *(undefined4 *)(in_r0 + 0xb4);
  puVar1[0x2c] = *(undefined4 *)(in_r0 + 0xb0);
  puVar1[0x2d] = uVar3;
  return puVar1;
}
