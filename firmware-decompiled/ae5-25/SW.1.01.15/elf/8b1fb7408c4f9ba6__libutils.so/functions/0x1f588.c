// 功能：实现 pollAll：执行同步、等待或加解锁操作；调用 android::Looper::pollAll、pollOnce、systemTime、toMillisecondTimeoutDelay，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：pollAll
// 地址：0x1f588
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::pollAll(int, int*, int*, void**) */

int __thiscall
android::Looper::pollAll(Looper *this,int param_1,int *param_2,int *param_3,void **param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  void **ppvVar5;

  if (param_1 < 1) {
    do {
      iVar2 = pollOnce(this,param_1,param_2,param_3,param_4);
    } while (iVar2 == -2);
  }
  else {
    iVar2 = param_1;
    lVar1 = systemTime(1);
    lVar1 = (longlong)param_1 * 1000000 + lVar1;
    do {
      ppvVar5 = param_4;
      iVar3 = pollOnce(this,param_1,param_2,param_3,param_4);
      if (iVar3 != -2) {
        return iVar3;
      }
      uVar4 = systemTime(1);
      param_1 = toMillisecondTimeoutDelay
                          ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)lVar1,
                           (int)((ulonglong)lVar1 >> 0x20),ppvVar5,iVar2);
    } while (param_1 != 0);
    iVar2 = -3;
  }
  return iVar2;
}
