// 功能：实现 SIG_ConfigSerialise：处理相关业务逻辑；调用 write_uints、SIG_FlushToH2L、memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：SIG_ConfigSerialise
// 地址：0x26e3d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_ConfigSerialise(int *param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort uVar6;
  undefined1 *puVar7;

  iVar2 = __stack_chk_guard;
  uVar6 = param_2[1];
  uVar1 = *param_2;
  if ((uVar6 & 1) == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0x81;
  }
  if ((uVar1 & 1) != 0) {
    write_uints(param_1,0x4122,uVar5,2,param_2[6]);
    uVar1 = *param_2;
    uVar6 = param_2[1];
  }
  uVar4 = (uint)uVar1;
  if ((uVar6 & 2) == 0) {
    uVar5 = 2;
  }
  else {
    uVar5 = 0x82;
  }
  if ((int)(uVar4 << 0x1e) < 0) {
    uVar3 = SIG_FlushToH2L(param_2[7]);
    write_uints(param_1,0x4122,uVar5,2,uVar3);
    uVar4 = (uint)*param_2;
    uVar6 = param_2[1];
  }
  if ((uVar6 & 4) == 0) {
    uVar5 = 3;
  }
  else {
    uVar5 = 0x83;
  }
  if ((int)(uVar4 << 0x1d) < 0) {
    puVar7 = *(undefined1 **)(param_2 + 8);
    write_uints(param_1,0x43a4,uVar5,0x16,*puVar7,puVar7[1],puVar7 + 4,puVar7 + 8,puVar7 + 0xc,
                puVar7 + 0x10,puVar7 + 0x14);
    uVar4 = (uint)*param_2;
    uVar6 = param_2[1];
  }
  if ((uVar6 & 8) == 0) {
    uVar5 = 4;
  }
  else {
    uVar5 = 0x84;
  }
  if ((int)(uVar4 << 0x1c) < 0) {
    puVar7 = *(undefined1 **)(param_2 + 10);
    write_uints(param_1,0x4165,uVar5,9,*puVar7,puVar7[1],puVar7[2],*(undefined2 *)(puVar7 + 4),
                *(undefined2 *)(puVar7 + 6),*(undefined2 *)(puVar7 + 8));
    uVar4 = (uint)*param_2;
    uVar6 = param_2[1];
  }
  if ((uVar6 & 0x10) == 0) {
    uVar5 = 5;
  }
  else {
    uVar5 = 0x85;
  }
  if ((int)(uVar4 << 0x1b) < 0) {
    write_uints(param_1,0x4203,uVar5,1,(char)param_2[0xc]);
    uVar4 = (uint)*param_2;
    uVar6 = param_2[1];
  }
  if ((uVar6 & 0x20) == 0) {
    uVar5 = 6;
  }
  else {
    uVar5 = 0x86;
  }
  if ((int)(uVar4 << 0x1a) < 0) {
    puVar7 = *(undefined1 **)(param_2 + 0xe);
    write_uints(param_1,0x6d24,uVar5,0x10,*puVar7,puVar7[1],*(undefined2 *)(puVar7 + 2),puVar7 + 4,
                puVar7 + 8,puVar7 + 0xc);
    uVar4 = (uint)*param_2;
    uVar6 = param_2[1];
  }
  if ((uVar6 & 0x40) == 0) {
    uVar5 = 7;
  }
  else {
    uVar5 = 0x87;
  }
  if ((int)(uVar4 << 0x19) < 0) {
    write_uints(param_1,0x4122,uVar5,2,param_2[0x10]);
  }
  if ((byte)param_2[2] != 0) {
    memcpy((void *)*param_1,*(void **)(param_2 + 4),(uint)(byte)param_2[2]);
    *param_1 = (uint)(byte)param_2[2] + *param_1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
