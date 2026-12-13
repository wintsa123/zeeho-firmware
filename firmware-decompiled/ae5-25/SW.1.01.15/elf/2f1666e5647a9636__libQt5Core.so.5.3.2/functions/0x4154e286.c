// 功能：QAbstractFileEngine：读取 Line。
// 名称：readLine
// 地址：0x4154e286
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngine::readLine(char*, long long) */

undefined8 QAbstractFileEngine::readLine(char *param_1,longlong param_2)

{
  char *in_r1;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined4 uStack_2c;
  uint uStack_28;

  iVar2 = (int)((ulonglong)param_2 >> 0x20);
  uVar1 = (uint)param_2;
  uVar3 = 0;
  iVar4 = 0;
  pcVar7 = param_1;
  uStack_2c = in_r1;
  uStack_28 = uVar1;
  while ((int)((iVar4 - iVar2) - (uint)(uVar3 < uVar1)) < 0 !=
         (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)(uVar3 < uVar1)))) {
    uVar6 = (**(code **)(*(int *)param_1 + 0x7c))(param_1,(int)&uStack_2c + 3,1,0,pcVar7);
    if ((int)((ulonglong)uVar6 >> 0x20) < (int)(uint)((int)uVar6 == 0)) {
      if (uVar3 == 0 && iVar4 == 0) {
        uVar3 = 0xffffffff;
        iVar4 = -1;
      }
      break;
    }
    bVar5 = 0xfffffffe < uVar3;
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + (uint)bVar5;
    *in_r1 = uStack_2c._3_1_;
    in_r1 = in_r1 + 1;
    if (uStack_2c._3_1_ == '\n') break;
  }
  return CONCAT44(iVar4,uVar3);
}
