// 功能：安全相加两个 timespec，溢出时返回 TIME64_MAX 哨兵值
// 名称：timespec_add_safe
// 地址：0xc0443b6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void timespec_add_safe(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  uVar2 = param_3 + param_5;
  iVar1 = param_2 + param_4;
  iVar3 = (int)uVar2 >> 0x1f;
  if ((int)(-(uint)(999999999 < uVar2) - iVar3) < 0 !=
      (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(999999999 < uVar2)))) {
    do {
      bVar4 = 999999999 < uVar2;
      uVar2 = uVar2 + 0xc4653600;
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + (uint)bVar4 + -1;
    } while ((int)(-(uint)(999999999 < uVar2) - iVar3) < 0 !=
             (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(999999999 < uVar2))));
  }
  for (; iVar3 < 0; iVar3 = iVar3 + (uint)bVar4) {
    bVar4 = 0xc46535ff < uVar2;
    uVar2 = uVar2 + 1000000000;
    iVar1 = iVar1 + -1;
  }
  param_1[1] = uVar2;
  if (param_2 < param_4) {
    param_2 = param_4;
  }
  if (iVar1 < param_2) {
    iVar1 = 0x7fffffff;
  }
  *param_1 = iVar1;
  return;
}
