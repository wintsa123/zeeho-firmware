// 功能：实现 rfc_af_access_request：处理相关业务逻辑；调用 dm_sm_access_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_access_request
// 地址：0x2801a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_access_request(int param_1)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 8);
  uVar3 = (*(ushort *)(iVar4 + 0x34) & 0xff) >> 7 ^ *(byte *)(iVar4 + 7) & 1 ^ 1;
  if (uVar3 == 0) {
    puVar2 = *(ushort **)(iVar4 + 0x4c);
  }
  else {
    puVar2 = (ushort *)(uint)(*(byte *)(iVar4 + 7) >> 1);
  }
  if (uVar3 == 0) {
    puVar2 = (ushort *)(uint)*puVar2;
  }
  dm_sm_access_req(RFCOMM_IFACEQUEUE,*(int *)(param_1 + 4) + 0x3c,3,puVar2,uVar3,
                   *(undefined2 *)(iVar4 + 0x3c),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
