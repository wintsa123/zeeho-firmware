// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3c2b6、FUN_ram_02e3c200、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Ratio mode has not been set! "，并访问全局量 LAB_ram_02e446a8，按多分支选择处理路径。
// 名称：FUN_ram_02e445dc
// 地址：0x2e445dc
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e445dc(uint param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_28;
  undefined4 local_24;

  local_28 = 0;
  local_24 = 5;
  if (1 < param_1) {
    return (bool)7;
  }
  iVar1 = FUN_ram_02e3c2b6(0,&local_28);
  iVar2 = FUN_ram_02e3c200(0,&local_24);
  if (local_28 == 0) {
    switch(local_24) {
    case 0:
      uVar3 = 6;
      break;
    case 1:
      uVar3 = 7;
      break;
    case 2:
      uVar3 = 8;
      break;
    case 3:
      uVar3 = 5;
      break;
    default:
      uVar3 = 0xb46;
LAB_ram_02e446a8:
      FUN_ram_02e6869e("[Disp][%s:%d] Ratio mode has not been set!\n","MID_DISP_Get_DispOutputRatio"
                       ,uVar3);
      return true;
    }
  }
  else {
    switch(local_28) {
    case 1:
      uVar3 = 0;
      break;
    case 2:
      uVar3 = 1;
      break;
    case 3:
      uVar3 = 2;
      break;
    case 4:
      uVar3 = 3;
      break;
    case 5:
      uVar3 = 4;
      break;
    default:
      uVar3 = 0xb5c;
      goto LAB_ram_02e446a8;
    }
  }
  *param_2 = uVar3;
  return iVar2 != 0 || iVar1 != 0;
}
