// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、FUN_0003a8bc、exit、FUN_0002f730，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，按多分支选择处理路径。
// 名称：FUN_0002f734
// 地址：0x2f734
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002f734(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  switch(*param_2) {
  case 2:
    break;
  default:
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","transform",0xd2,
                 "unkown command\n");
    *param_4 = 0;
    return (undefined4 *)0x0;
  case 5:
    puVar1 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","transform",0x9e,
                   "NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    (**(code **)(*param_1 + 8))(param_1);
    *puVar1 = 0;
    *param_4 = 4;
    return puVar1;
  case 6:
    puVar1 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","transform",0xaa,
                   "NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = (**(code **)(*param_1 + 0xc))(param_1,param_2[1]);
    *puVar1 = uVar2;
    *param_4 = 4;
    return puVar1;
  case 7:
    puVar1 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","transform",0xb5,
                   "NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = (**(code **)(*param_1 + 0x10))(param_1,param_2[1]);
    *puVar1 = uVar2;
    *param_4 = 4;
    return puVar1;
  case 8:
    puVar1 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","transform",0xc0,
                   "NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = (**(code **)(*param_1 + 0x14))(param_1,param_2[1]);
    *puVar1 = uVar2;
    *param_4 = 4;
    return puVar1;
  case 9:
    puVar1 = (undefined4 *)FUN_0003a8bc(4);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","transform",0xca,
                   "NULL != ret\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar2 = (**(code **)(*param_1 + 0x18))(param_1);
    *puVar1 = uVar2;
    *param_4 = 4;
    return puVar1;
  }
  puVar1 = (undefined4 *)FUN_0003a8bc(4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceCtrl.cpp","transform",0x7c,
                 "NULL != ret\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar2 = FUN_0002f730(param_1);
  *puVar1 = uVar2;
  *param_4 = 4;
  return puVar1;
}
