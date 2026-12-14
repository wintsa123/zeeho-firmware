// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414f557e、FUN_414f55f2、FUN_414f5592，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41594e30
// 地址：0x41594e30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41594e30(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  QTextStream QVar1;
  QTextStream *this;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  this = (QTextStream *)*param_2;
  iVar5 = 0;
  QVar1 = this[0x14];
  this[0x14] = (QTextStream)0x0;
  QTextStream::operator<<(this,'(');
  FUN_414f557e(param_2);
  while( true ) {
    iVar3 = *(int *)(*param_3 + 8);
    iVar4 = *(int *)(*param_3 + 0xc) - iVar3;
    if (iVar4 <= iVar5) break;
    if (iVar5 != 0) {
      FUN_414f55f2(param_2,", ",iVar3,iVar4,param_4);
    }
    iVar3 = *(int *)(*param_3 + 8) + iVar5;
    iVar5 = iVar5 + 1;
    FUN_414f5592(param_2,*param_3 + 0x10 + iVar3 * 4);
  }
  QTextStream::operator<<((QTextStream *)*param_2,')');
  FUN_414f557e(param_2);
  *(QTextStream *)(*param_2 + 0x14) = QVar1;
  piVar2 = (int *)FUN_414f557e(param_2);
  iVar3 = *piVar2;
  iVar5 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar5 + 1;
  return param_1;
}
