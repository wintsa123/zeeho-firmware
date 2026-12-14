// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、type、FUN_ram_02e5e4a0、FUN_ram_02e4b240、FUN_ram_02e5cf3a，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4ddca
// 地址：0x2e4ddca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4ddca(int param_1,undefined8 *param_2)

{
  undefined2 uVar2;
  short sVar1;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;

  if (param_1 == 1) {
    uVar3 = 0x28;
  }
  else {
    if (param_1 != 2) {
      *(undefined4 *)param_2 = 0;
      *(undefined4 *)((int)param_2 + 4) = 0;
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_AudioPTS");
      FUN_ram_02e6869e("invalid param for media type(%d)\n",param_1);
      return 0xfffffff8;
    }
    uVar3 = 0x48;
  }
  uVar4 = FUN_ram_02e5e4a0(uVar3);
  if (uVar4 < 0x25) {
    uVar2 = *(undefined2 *)(&DAT_ram_02eb8774 + uVar4 * 2);
  }
  else {
    uVar2 = 4;
  }
  sVar1 = FUN_ram_02e4b240(uVar2);
  if (sVar1 == 0) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_AudioPTS");
    FUN_ram_02e6869e("get source smprate err\n");
  }
  else {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar5 = FUN_ram_02e5cf3a(param_1);
    }
    else {
      iVar5 = 0;
    }
    uVar6 = FUN_ram_02d10d20((longlong)iVar5 * 1000,sVar1,0);
    *param_2 = uVar6;
  }
  return 0;
}
