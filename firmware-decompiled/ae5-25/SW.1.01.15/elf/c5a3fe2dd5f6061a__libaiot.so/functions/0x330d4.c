// 功能：实现 core_uint642str：处理相关业务逻辑；调用 FUN_00038900，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：core_uint642str
// 地址：0x330d4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_uint642str(undefined4 param_1,undefined4 param_2,char *param_3,undefined1 *param_4)

{
  uint uVar1;
  char extraout_r2;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  char local_3c [8];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar6 = CONCAT44(param_2,param_1);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c[4] = '\0';
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  uVar1 = 0;
  do {
    uVar4 = uVar1;
    iVar2 = (int)((ulonglong)uVar6 >> 0x20);
    uVar5 = (uint)uVar6;
    FUN_00038900(uVar5,iVar2,10,0);
    local_3c[uVar4] = extraout_r2 + '0';
    uVar6 = FUN_00038900(uVar5,iVar2,10,0);
    uVar1 = uVar4 + 1 & 0xff;
  } while (iVar2 != 0 || 9 < uVar5);
  pcVar3 = param_3 + uVar4 + 1;
  iVar2 = 0;
  do {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = local_3c[iVar2];
    iVar2 = iVar2 + 1;
  } while (pcVar3 != param_3);
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = (char)(uVar4 + 1);
  }
  return 0;
}
