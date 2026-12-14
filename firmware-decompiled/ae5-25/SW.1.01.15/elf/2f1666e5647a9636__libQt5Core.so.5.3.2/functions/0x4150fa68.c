// 功能：实现 remove：清理、释放相关资源或注销对象；调用 QString::remove、FUN_414e76fe、memmove、resize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：remove
// 地址：0x4150fa68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::remove(int, int) */

QString * __thiscall QString::remove(QString *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(uint *)(*(int *)this + 4);
  if (param_1 < 0) {
    param_1 = param_1 + uVar2;
  }
  if ((uint)param_1 < uVar2) {
    if (param_2 < (int)(uVar2 - param_1)) {
      if (0 < param_2) {
        FUN_414e76fe();
        iVar1 = *(int *)this;
        memmove((void *)(iVar1 + *(int *)(iVar1 + 0xc) + param_1 * 2),
                (void *)(*(int *)(iVar1 + 0xc) + (param_2 + param_1) * 2 + iVar1),
                (((*(int *)(iVar1 + 4) - param_1) - param_2) + 1) * 2);
        *(int *)(*(int *)this + 4) = *(int *)(*(int *)this + 4) - param_2;
      }
    }
    else {
      resize(this,param_1);
    }
  }
  return this;
}
