// 功能：实现 exit：处理相关业务逻辑；调用 QEventLoop::exit、DataMemoryBarrier，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：exit
// 地址：0x41599130
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoop::exit(int) */

void __thiscall QEventLoop::exit(QEventLoop *this,int param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar1 + 0x20) + 0x28) == 0) {
    return;
  }
  *(int *)(iVar1 + 0x48) = param_1;
  DataMemoryBarrier(0x1f);
  *(undefined4 *)(iVar1 + 0x44) = 1;
                    /* WARNING: Could not recover jumptable at 0x4159914a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(iVar1 + 0x20) + 0x28) + 0x58))();
  return;
}
