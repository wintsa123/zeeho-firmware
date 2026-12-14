// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02e22560、FUN_ram_02e22588，使用字符串 "CT_FLAC_analysis_ID3Info"，并访问全局量 DAT_ram_02ea5b04，根据条件分支处理。
// 名称：FUN_ram_02e0be3e
// 地址：0x2e0be3e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e0be3e(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  puVar3 = *(undefined4 **)(param_1 + 0x174);
  uVar4 = *(undefined4 *)(param_1 + 0x178);
  iVar1 = FUN_ram_02e6c11e(param_2,&DAT_ram_02ea5b04,3);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x200) == 0) {
      iVar1 = FUN_ram_02d1b476(0xa28);
      *(int *)(param_1 + 0x200) = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
      FUN_ram_02d10b6c(iVar1,0,0xa28);
    }
    iVar1 = FUN_ram_02e22560(param_2 + 6);
    iVar1 = iVar1 + 10;
    FUN_ram_02e22588(*(undefined4 *)(param_1 + 0x200),*(undefined1 *)(param_2 + 3),iVar1,0,puVar3,
                     uVar4,param_2,param_3);
    (*(code *)puVar3[1])(uVar4,(code *)puVar3[1],iVar1,0,0);
    iVar2 = (*(code *)*puVar3)(uVar4,param_2,param_3,(code *)*puVar3);
    if (iVar2 < 0) {
      FUN_ram_02e6ac52(&DAT_ram_02ea9828,"CT_FLAC_analysis_ID3Info",0x1ef);
      return 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
