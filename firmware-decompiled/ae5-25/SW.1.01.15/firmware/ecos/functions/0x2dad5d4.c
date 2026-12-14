// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dab7d8、FUN_ram_02dad53c、FUN_ram_02d84b06、FUN_ram_02d84aae、FUN_ram_02daa69a，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dad5d4
// 地址：0x2dad5d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dad5d4(int param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(iVar4 + 0x2d814);
  *(undefined1 *)(iVar5 + 0x356) = 1;
  iVar3 = *(int *)(iVar4 + 0x2d814);
  *(undefined4 *)(iVar5 + 4) = 0;
  *(undefined1 *)(iVar3 + 0x357) = 0;
  *(undefined4 *)(*(int *)(iVar4 + 0x2d814) + 0x420) = 1;
  FUN_ram_02dab7d8();
  *(undefined1 *)(iVar5 + 0x15) = 0;
  FUN_ram_02dad53c(param_1);
  switch(**(undefined4 **)(iVar4 + 0x2d814)) {
  case 0:
    iVar3 = *(int *)(iVar4 + 0x2d348);
    uVar2 = 1;
    break;
  case 1:
  case 4:
    iVar3 = *(int *)(iVar4 + 0x2d348);
    uVar2 = 2;
    break;
  case 2:
  case 3:
    iVar3 = *(int *)(iVar4 + 0x2d348);
    uVar2 = 3;
    break;
  default:
    goto switchD_ram_02dad630_default;
  }
  *(undefined1 *)(iVar3 + 1) = uVar2;
switchD_ram_02dad630_default:
  iVar3 = FUN_ram_02d84b06(param_1,*(undefined4 *)(iVar4 + 0x2d348));
  if (iVar3 < 0) {
    FUN_ram_02d84aae(param_1,*(undefined4 *)(iVar4 + 0x2d348));
    *(undefined1 *)(iVar4 + 0x2d35c) = 0;
    *(undefined4 *)(iVar4 + 0x2d358) = 0;
    if (*(int *)(iVar4 + 0x2d388) != -1) {
      FUN_ram_02daa69a(iVar4);
    }
    if (*(int *)(iVar4 + 0x2d38c) != -1) {
      FUN_ram_02daa69a(iVar4);
    }
    pcVar1 = FUN_ram_02da8c64;
  }
  else {
    pcVar1 = FUN_ram_02daa1f6;
  }
  *(code **)(iVar4 + 8) = pcVar1;
  return 1;
}
