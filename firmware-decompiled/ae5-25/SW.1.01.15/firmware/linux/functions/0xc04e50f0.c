// 功能：功能未能确认；FUSE的发送路径（fuse_send_write），调用 fuse_lock_owner_id、fuse_request_send、fuse_async_req_send。
// 名称：fuse_send_write
// 地址：0xc04e50f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fuse_send_write(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               int param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;

  iVar7 = *(int *)(param_2 + 0x2c);
  piVar6 = *(int **)(iVar7 + 0x78);
  iVar1 = piVar6[4];
  iVar4 = piVar6[5];
  iVar5 = *piVar6;
  *(undefined4 *)(param_1 + 0xa8) = param_3;
  *(undefined4 *)(param_1 + 0xac) = param_4;
  *(int *)(param_1 + 0xa0) = iVar1;
  *(int *)(param_1 + 0xa4) = iVar4;
  *(undefined4 *)(param_1 + 0x2c) = 0x10;
  *(undefined4 *)(param_1 + 0xb0) = param_5;
  iVar1 = piVar6[6];
  iVar4 = piVar6[7];
  *(undefined4 *)(param_1 + 0x54) = 2;
  *(int *)(param_1 + 0x38) = iVar1;
  *(int *)(param_1 + 0x3c) = iVar4;
  uVar2 = *(uint *)(*piVar6 + 0xbc);
  *(undefined4 *)(param_1 + 0x60) = param_5;
  *(int *)(param_1 + 0x5c) = param_1 + 0xa0;
  *(undefined4 *)(param_1 + 0x84) = 1;
  if (uVar2 < 9) {
    uVar3 = 0x18;
  }
  else {
    uVar3 = 0x28;
  }
  *(undefined4 *)(param_1 + 0x88) = 8;
  *(int *)(param_1 + 0x8c) = param_1 + 200;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(iVar7 + 0x1c);
  if (param_6 != 0) {
    *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) | 2;
    uVar8 = fuse_lock_owner_id(iVar5);
    *(undefined8 *)(param_1 + 0xb8) = uVar8;
  }
  if (*(int *)(param_2 + 4) == 0) {
    fuse_request_send(iVar5,param_1);
    return *(undefined4 *)(param_1 + 200);
  }
  uVar3 = fuse_async_req_send(iVar5,param_1,param_5,param_2);
  return uVar3;
}
