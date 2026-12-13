// 功能：检查 fw_status_88xx。
// 名称：check_fw_status_88xx
// 地址：0xc4616
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 check_fw_status_88xx(int param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;

  iVar6 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","check_fw_status_88xx");
  *param_2 = 1;
  uVar1 = (**(code **)(iVar6 + 0xd8))(param_1,0x10f8);
  if (uVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]REG_FW_DBG6 !=0\n");
    if ((uVar1 & 0xfd802c0d) != 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]fw status(warn):%X\n",uVar1);
    }
    if ((uVar1 & 0x26fd3f0) != 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]fw status(err):%X\n",uVar1);
    }
    if ((uVar1 & 0x100002) != 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]fw status(fatal):%X\n",uVar1);
      iVar6 = *(int *)(param_1 + 0x128);
      pcVar7 = *(code **)(*(int *)(param_1 + 300) + 0x6c);
      uVar8 = *(undefined4 *)(param_1 + 0x120);
      uVar4 = (**(code **)(iVar6 + 0xd8))(param_1,0x10f8);
      (*pcVar7)(uVar8,0,1,"[ERR]0x%X = %X\n",0x10f8,uVar4);
      pcVar7 = *(code **)(*(int *)(param_1 + 300) + 0x6c);
      uVar8 = *(undefined4 *)(param_1 + 0x120);
      uVar4 = (**(code **)(iVar6 + 0xd8))(param_1,0x4a4);
      (*pcVar7)(uVar8,0,1,"[ERR]0x%X = %X\n",0x4a4,uVar4);
      pcVar7 = *(code **)(*(int *)(param_1 + 300) + 0x6c);
      uVar8 = *(undefined4 *)(param_1 + 0x120);
      uVar4 = (**(code **)(iVar6 + 0xd8))(param_1,0x1c0);
      (*pcVar7)(uVar8,0,1,"[ERR]0x%X = %X\n",0x1c0,uVar4);
      *param_2 = 0;
      return 0;
    }
  }
  iVar2 = (**(code **)(iVar6 + 0xd8))(param_1,0x10fc);
  iVar5 = 10;
  do {
    iVar3 = (**(code **)(iVar6 + 0xd8))(param_1,0x10fc);
    if (iVar3 != iVar2) {
      if (iVar5 != 0) goto LAB_000c47be;
      break;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 200;
  while (iVar3 = (**(code **)(iVar6 + 0xd8))(param_1,0x10fc), iVar3 == iVar2) {
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]fw pc\n");
      *param_2 = 0;
      return 0;
    }
    (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),0x32);
  }
LAB_000c47be:
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","check_fw_status_88xx");
  return 0;
}
