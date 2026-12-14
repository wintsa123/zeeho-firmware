// 功能：实现 translate：转换、编码或序列化数据；调用 QRegion::translate、FUN_41b9ce14、detach、FUN_41ba0484，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：translate
// 地址：0x41b9e4a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::translate(int, int) */

void __thiscall QRegion::translate(QRegion *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if ((param_1 != 0 || param_2 != 0) &&
     (iVar1 = FUN_41b9ce14(*(undefined4 *)(*(int *)this + 4)), iVar1 == 0)) {
    detach();
    piVar3 = *(int **)(*(int *)this + 4);
    if (*(int *)(piVar3[1] + 4) != 0) {
      piVar2 = (int *)FUN_41ba0484(piVar3 + 1);
      iVar1 = *piVar3;
      while( true ) {
        if (iVar1 == 0) break;
        *piVar2 = *piVar2 + param_1;
        piVar2[1] = piVar2[1] + param_2;
        piVar2[2] = piVar2[2] + param_1;
        piVar2[3] = piVar2[3] + param_2;
        piVar2 = piVar2 + 4;
        iVar1 = iVar1 + -1;
      }
    }
    piVar3[2] = piVar3[2] + param_1;
    piVar3[3] = piVar3[3] + param_2;
    piVar3[8] = piVar3[8] + param_1;
    piVar3[4] = piVar3[4] + param_1;
    piVar3[9] = piVar3[9] + param_2;
    piVar3[5] = piVar3[5] + param_2;
    piVar3[6] = piVar3[6] + param_1;
    piVar3[7] = piVar3[7] + param_2;
  }
  return;
}
