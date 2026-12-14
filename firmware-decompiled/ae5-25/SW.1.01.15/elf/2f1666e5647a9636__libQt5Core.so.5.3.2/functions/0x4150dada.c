// 功能：实现 mid：处理相关业务逻辑；调用 QStringRef::mid，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mid
// 地址：0x4150dada
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::mid(int, int) const */

void QStringRef::mid(int param_1,int param_2)

{
  int in_r2;
  undefined4 uVar1;
  uint in_r3;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 8);
  if (iVar3 < in_r2) {
    in_r3 = 0;
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    if (in_r2 < 0) {
      if (((int)in_r3 < 0) || (in_r3 = in_r3 + in_r2, iVar3 <= (int)in_r3)) {
        uVar1 = *(undefined4 *)param_2;
        uVar2 = *(undefined4 *)(param_2 + 4);
        *(int *)(param_1 + 8) = iVar3;
        *(undefined4 *)param_1 = uVar1;
        *(undefined4 *)(param_1 + 4) = uVar2;
        return;
      }
      in_r2 = 0;
      if ((int)in_r3 < 1) {
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)(param_1 + 4) = 0;
        *(undefined4 *)(param_1 + 8) = 0;
        return;
      }
    }
    else if ((uint)(iVar3 - in_r2) <= in_r3) {
      in_r3 = iVar3 - in_r2;
    }
    iVar3 = *(int *)(param_2 + 4);
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(int *)(param_1 + 4) = in_r2 + iVar3;
  }
  *(uint *)(param_1 + 8) = in_r3;
  return;
}
