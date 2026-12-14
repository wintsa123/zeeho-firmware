// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d10ba6、FUN_ram_02d24fc2，使用字符串 "** Error [%s] [%s] Line:[%d] ** "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1ecf0
// 地址：0x2d1ecf0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1ecf0(int param_1,int param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_a0 [128];

  if (param_1 == 0) {
    FUN_ram_02e6869e("** Error  [%s] [%s] Line:[%d] **\n","pe/pe_general_ecos.inc",
                     "IPC_PE_Exe_SubtitleCallBackFunction",0xa1);
    uVar1 = 0xffffffff;
  }
  else if ((param_2 == 0) || (param_4 < 1)) {
    FUN_ram_02e6869e("** Error  [%s]  [%s] Line:[%d] invalid input string **\n",
                     "pe/pe_general_ecos.inc","IPC_PE_Exe_SubtitleCallBackFunction",0x87);
    uVar1 = 0xffffffff;
  }
  else {
    uVar3 = (uint)(auStack_a0 + (0x9f - (param_4 + 0x67U & 0xfffffff8))) & 0xffffffe0;
    *(int *)(uVar3 + 0x14) = param_1;
    *(undefined1 *)(uVar3 + 0x18) = param_3;
    *(undefined4 *)(uVar3 + 0xc) = 0xc;
    *(int *)(uVar3 + 0x1c) = param_4;
    FUN_ram_02d10ba6(uVar3 + 0x20,param_2,param_4);
    iVar2 = FUN_ram_02d24fc2(1,uVar3,param_4 + 0x20);
    if (iVar2 < 0) {
      uVar1 = 0xffffffc8;
    }
    else {
      uVar1 = *(undefined4 *)(uVar3 + 4);
    }
  }
  return uVar1;
}
