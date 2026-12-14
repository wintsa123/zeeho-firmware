// 功能：实现 groupId：处理相关业务逻辑；调用 QFileInfo::groupId、FUN_41577040，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar1 + 0x60 处的函数指针间接调用。
// 名称：groupId
// 地址：0x41556e74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::groupId() const */

undefined4 __thiscall QFileInfo::groupId(QFileInfo *this)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)this;
  if ((int)((uint)*(byte *)(iVar3 + 0x73) << 0x19) < 0) {
    uVar2 = 0;
  }
  else {
    piVar1 = *(int **)(iVar3 + 0x40);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x41556eae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*piVar1 + 0x60))(piVar1,1);
      return uVar2;
    }
    if ((-1 < (char)*(byte *)(iVar3 + 0x73)) || (-1 < *(int *)(iVar3 + 0x18) << 2)) {
      FUN_41577040(iVar3 + 4,iVar3 + 0x18,0x20000000);
    }
    uVar2 = *(undefined4 *)(iVar3 + 0x38);
  }
  return uVar2;
}
