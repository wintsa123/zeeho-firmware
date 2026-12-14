// 功能：实现 core_uint2str：处理相关业务逻辑；调用 FUN_00038594，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：core_uint2str
// 地址：0x32fd0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_uint2str(uint param_1,char *param_2,undefined1 *param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  char extraout_r1;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char local_2c [8];
  undefined4 local_24;

  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\0';
  local_2c[5] = '\0';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_24 = param_4 & 0xffff0000;
  puVar3 = param_3;
  uVar6 = param_1;
  uVar2 = 0;
  do {
    uVar7 = uVar2;
    FUN_00038594(uVar6,10,puVar3,local_2c + 0xc,param_1);
    puVar3 = (undefined1 *)(uVar6 * -0x33333333);
    local_2c[uVar7] = extraout_r1 + '0';
    bVar1 = 9 < uVar6;
    uVar6 = uVar6 / 10;
    uVar2 = uVar7 + 1 & 0xff;
  } while (bVar1);
  pcVar5 = param_2 + uVar7 + 1;
  iVar4 = 0;
  do {
    pcVar5 = pcVar5 + -1;
    *pcVar5 = local_2c[iVar4];
    iVar4 = iVar4 + 1;
  } while (pcVar5 != param_2);
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = (char)(uVar7 + 1);
  }
  return 0;
}
