// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41573670、FUN_414dc7d4、mkdir、FUN_414d7bbc、FUN_414d7bdc，操作全局量 LAB_4157727e、LAB_41577268，根据条件分支处理，包含循环遍历。
// 名称：FUN_415771c4
// 地址：0x415771c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415771c4(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_90;
  int local_8c;
  int local_88 [4];
  uint local_78;

  FUN_41573670(&local_90,param_1);
  if (param_2 == 0) {
    FUN_414dc7d4(local_88,&local_90);
    iVar3 = mkdir((char *)(*(int *)(local_88[0] + 0xc) + local_88[0]),0x1ff);
    param_2 = (uint)(iVar3 == 0);
    FUN_414d7bbc(local_88);
LAB_4157727e:
    FUN_414d7bdc(&local_90);
    return param_2;
  }
  QDir::cleanPath((QString *)&local_8c);
  iVar3 = local_90;
  local_90 = local_8c;
  local_8c = iVar3;
  FUN_414d7bdc((QString *)&local_8c);
  iVar3 = -1;
  do {
    uVar1 = QDir::separator();
    iVar2 = QString::indexOf((QString *)&local_90,uVar1,iVar3 + 1);
    if ((iVar2 == -1) && (iVar2 = *(int *)(local_90 + 4), iVar2 == iVar3)) goto LAB_4157727e;
    if (iVar2 != 0) {
      QString::left((int)local_88);
      FUN_414dc7d4((QString *)&local_8c,local_88);
      FUN_414d7bdc(local_88);
      iVar3 = mkdir((char *)(*(int *)(local_8c + 0xc) + local_8c),0x1ff);
      if (iVar3 != 0) {
        piVar4 = __errno_location();
        if (*piVar4 == 0x11) {
          iVar3 = FUN_415dc808(*(int *)(local_8c + 0xc) + local_8c,local_88);
          if ((iVar3 == 0) && ((local_78 & 0xf000) == 0x4000)) goto LAB_41577268;
        }
        param_2 = 0;
        FUN_414d7bbc((QString *)&local_8c);
        goto LAB_4157727e;
      }
LAB_41577268:
      FUN_414d7bbc((QString *)&local_8c);
      if (iVar2 == -1) goto LAB_4157727e;
    }
    iVar3 = iVar2;
  } while( true );
}
