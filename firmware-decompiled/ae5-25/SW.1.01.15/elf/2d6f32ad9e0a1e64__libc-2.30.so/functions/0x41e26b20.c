// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e26b20
// 地址：0x41e26b20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e26b20(int param_1,byte *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 == 0) {
    return;
  }
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pcVar3 = param_3;
  do {
    uVar6 = *param_2 - 0x30 & 0xff;
    cVar5 = (char)(uVar6 << 4);
    if (9 < uVar6) {
      iVar2 = *(int *)(*(int *)((undefined *)0x10 + iVar7) + (uint)*param_2 * 4);
      cVar5 = -0x10;
      if (iVar2 - 0x41U < 0x1a) {
        cVar5 = ((char)iVar2 + -0x37) * '\x10';
      }
    }
    uVar6 = param_2[1] - 0x30;
    cVar1 = (char)uVar6;
    if (9 < (uVar6 & 0xff)) {
      iVar2 = *(int *)(*(int *)((undefined *)0x10 + iVar7) + (uint)param_2[1] * 4);
      cVar1 = -1;
      if (iVar2 - 0x41U < 0x1a) {
        cVar1 = (char)iVar2 + -0x37;
      }
    }
    pcVar4 = pcVar3 + 1;
    *pcVar3 = cVar5 + cVar1;
    param_2 = param_2 + 2;
    pcVar3 = pcVar4;
  } while (pcVar4 != param_3 + param_1);
  return;
}
