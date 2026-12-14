// 功能：实现 _IO_seekwmark：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x100、0xfffffeff，返回处理结果。
// 名称：_IO_seekwmark
// 地址：0x41dbb890
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _IO_seekwmark(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  puVar4 = *(uint **)(param_2 + 4);
  if (puVar4 != param_1) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(param_2 + 8);
  uVar1 = *puVar4;
  piVar3 = (int *)puVar4[0x17];
  if (iVar2 < 0) {
    if ((int)(uVar1 << 0x17) < 0) {
      iVar5 = piVar3[1];
    }
    else {
      iVar8 = piVar3[1];
      iVar7 = piVar3[8];
      *puVar4 = uVar1 | 0x100;
      iVar5 = piVar3[10];
      iVar6 = piVar3[2];
      piVar3[10] = iVar8;
      *piVar3 = iVar5;
      piVar3[1] = iVar5;
      piVar3[2] = iVar7;
      piVar3[8] = iVar6;
    }
  }
  else if ((int)(uVar1 << 0x17) < 0) {
    iVar6 = piVar3[1];
    iVar7 = piVar3[10];
    *puVar4 = uVar1 & 0xfffffeff;
    iVar5 = piVar3[8];
    piVar3[1] = iVar7;
    piVar3[10] = iVar6;
    piVar3[8] = piVar3[2];
    piVar3[2] = iVar5;
    *piVar3 = iVar5;
  }
  else {
    iVar5 = piVar3[2];
  }
  *piVar3 = iVar5 + iVar2 * 4;
  return 0;
}
