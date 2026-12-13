// 功能：QByteArray：设置 Num。
// 名称：setNum
// 地址：0x414e3d98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::setNum(unsigned long long, int) */

QByteArray * QByteArray::setNum(ulonglong param_1,int param_2)

{
  uint uVar1;
  QByteArray *this;
  int extraout_r2;
  char cVar2;
  undefined4 in_r3;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  bool bVar6;
  undefined8 uVar7;
  uint in_stack_00000000;
  char local_2b [7];

  uVar7 = CONCAT44(in_r3,param_2);
  this = (QByteArray *)param_1;
  pcVar5 = local_2b + 1;
  uVar1 = (int)in_stack_00000000 >> 0x1f;
  do {
    uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
    uVar4 = (uint)uVar7;
    uVar7 = __aeabi_uldivmod(uVar4,uVar3,in_stack_00000000,uVar1);
    if (extraout_r2 < 10) {
      cVar2 = '0';
    }
    else {
      cVar2 = 'W';
    }
    bVar6 = uVar1 <= uVar3;
    if (uVar3 == uVar1) {
      bVar6 = in_stack_00000000 <= uVar4;
    }
    pcVar5 = pcVar5 + -1;
    *pcVar5 = (char)extraout_r2 + cVar2;
  } while (bVar6);
  clear(this);
  append(this,pcVar5,(int)(local_2b + (1 - (int)pcVar5)));
  return this;
}
