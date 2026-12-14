// 功能：实现 ownerId：处理相关业务逻辑；调用 QFileInfo::ownerId、FUN_41577040，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar2 + 0x60 处的函数指针间接调用。
// 名称：ownerId
// 地址：0x41556e36
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::ownerId() const */

undefined4 __thiscall QFileInfo::ownerId(QFileInfo *this)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)this;
  bVar1 = *(byte *)(iVar4 + 0x73);
  if ((int)((uint)bVar1 << 0x19) < 0) {
    uVar3 = 0;
  }
  else {
    piVar2 = *(int **)(iVar4 + 0x40);
    if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x41556e72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*piVar2 + 0x60))(piVar2,(bVar1 & 0x7f) >> 6);
      return uVar3;
    }
    if ((-1 < (char)bVar1) || (-1 < *(int *)(iVar4 + 0x18) << 3)) {
      FUN_41577040(iVar4 + 4,iVar4 + 0x18,0x10000000);
    }
    uVar3 = *(undefined4 *)(iVar4 + 0x34);
  }
  return uVar3;
}
