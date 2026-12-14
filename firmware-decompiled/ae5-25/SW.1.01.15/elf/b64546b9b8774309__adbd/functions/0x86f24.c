// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x12c0、0x5b5、0x1324，返回处理结果。
// 名称：FUN_00086f24
// 地址：0x86f24
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00086f24(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = ((param_2 + -0xe) / 0xc + param_1 + 0x12c0) * 0x5b5;
  iVar1 = iVar3 + 3;
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  iVar3 = (((param_2 + -0xe) / 0xc + param_1 + 0x1324) / 100) * 3;
  iVar2 = iVar3 + 3;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  return param_3 + (((iVar1 >> 2) + ((((param_2 + -0xe) / 0xc) * -0xc + param_2 + -2) * 0x16f) / 0xc
                    ) - (iVar2 >> 2)) + -0x7d4b;
}
