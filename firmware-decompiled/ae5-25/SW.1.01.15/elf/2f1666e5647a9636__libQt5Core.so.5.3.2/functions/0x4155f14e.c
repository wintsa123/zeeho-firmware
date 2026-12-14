// 功能：实现 seek：处理相关业务逻辑；调用 QTextStream::seek、SBORROW4、FUN_4155ecfc、FUN_4155d654、FUN_4155d2b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seek
// 地址：0x4155f14e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::seek(long long) */

int QTextStream::seek(longlong param_1)

{
  int iVar1;
  uint in_r2;
  uint uVar2;
  int in_r3;
  int *piVar3;
  ConverterState *this;

  piVar3 = *(int **)((int)param_1 + 4);
  piVar3[0x28] = 0;
  if (*piVar3 == 0) {
    if (((int *)piVar3[4] != (int *)0x0) &&
       (uVar2 = *(uint *)(*(int *)piVar3[4] + 4), iVar1 = (int)uVar2 >> 0x1f,
       (int)((iVar1 - in_r3) - (uint)(uVar2 < in_r2)) < 0 ==
       (SBORROW4(iVar1,in_r3) != SBORROW4(iVar1 - in_r3,(uint)(uVar2 < in_r2))))) {
      piVar3[5] = in_r2;
      return 1;
    }
  }
  else {
    FUN_4155ecfc(piVar3,(int)((ulonglong)param_1 >> 0x20));
    iVar1 = (**(code **)(*(int *)*piVar3 + 0x44))();
    if (iVar1 != 0) {
      FUN_4155d654(piVar3);
      FUN_4155d2b0(piVar3 + 8);
      FUN_4155d2b0(piVar3 + 0xf);
      this = (ConverterState *)piVar3[0x16];
      if (this != (ConverterState *)0x0) {
        QTextCodec::ConverterState::~ConverterState(this);
        operator_delete(this);
      }
      piVar3[0x16] = 0;
      piVar3[0xf] = piVar3[0xf] | 1;
      return iVar1;
    }
  }
  return 0;
}
