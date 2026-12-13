// 功能：QIODevice：读取 LineData。
// 名称：readLineData
// 地址：0x4155952c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::readLineData(char*, long long) */

undefined8 QIODevice::readLineData(char *param_1,longlong param_2)

{
  int iVar1;
  int in_r1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  char local_29;

  iVar1 = (int)((ulonglong)param_2 >> 0x20);
  uVar5 = 0;
  uVar3 = 0;
  iVar4 = 0;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x78) = 1;
  do {
    bVar6 = uVar3 < (uint)param_2;
    if ((int)((iVar4 - iVar1) - (uint)bVar6) < 0 ==
        (SBORROW4(iVar4,iVar1) != SBORROW4(iVar4 - iVar1,(uint)bVar6))) {
      if (uVar5 != 1) {
LAB_41559586:
        if (uVar3 == 0 && iVar4 == 0) {
          iVar1 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
          if (iVar1 == 0) {
            uVar3 = 0xffffffff;
            iVar4 = -1;
          }
          else {
            iVar4 = (int)uVar5 >> 0x1f;
            uVar3 = uVar5;
          }
        }
      }
      break;
    }
    uVar5 = read(param_1,1);
    if (uVar5 != 1) goto LAB_41559586;
    local_29 = (char)((uint)in_r1 >> 0x18);
    pcVar2 = (char *)(in_r1 + uVar3);
    bVar6 = 0xfffffffe < uVar3;
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + (uint)bVar6;
    *pcVar2 = local_29;
  } while (local_29 != '\n');
  return CONCAT44(iVar4,uVar3);
}
