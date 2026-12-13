// 功能：功能未能确认；可见对 plist_get_data、strcmp 的调用。
// 名称：plist_data_compare
// 地址：0x153a8
// 组件：libplist.so
// 反编译器：Ghidra 12.2

bool plist_data_compare(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  if ((((param_1 != 0) && (param_2 != 0)) && (*(int *)(param_1 + 0x14) != 0)) &&
     (*(int *)(param_2 + 0x14) != 0)) {
    piVar1 = (int *)plist_get_data();
    piVar2 = (int *)plist_get_data(param_2);
    if (piVar1[4] == piVar2[4]) {
      switch(piVar1[4]) {
      case 0:
      case 1:
      case 2:
      case 6:
      case 9:
        if (piVar1[3] == piVar2[3] && piVar1[2] == piVar2[2]) {
          if (piVar1[1] == piVar2[1] && *piVar1 == *piVar2) {
            return true;
          }
          return false;
        }
        break;
      case 3:
      case 8:
        iVar3 = strcmp((char *)*piVar1,(char *)*piVar2);
LAB_00015416:
        return iVar3 == 0;
      case 4:
      case 5:
        return param_1 == param_2;
      case 7:
        if (piVar1[3] == piVar2[3] && piVar1[2] == piVar2[2]) {
          iVar3 = memcmp((void *)*piVar1,(void *)*piVar2,piVar1[2]);
          goto LAB_00015416;
        }
      }
    }
  }
  return false;
}
