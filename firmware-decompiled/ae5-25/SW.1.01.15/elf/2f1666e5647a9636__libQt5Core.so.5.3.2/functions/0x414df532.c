// 功能：实现 tryAcquire：查询、读取或获取所需数据；调用 QSemaphore::tryAcquire、FUN_414de02c、FUN_414df438，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：tryAcquire
// 地址：0x414df532
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSemaphore::tryAcquire(int) */

bool QSemaphore::tryAcquire(int param_1)

{
  int in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar1;
  undefined1 auStack_14 [4];

  FUN_414de02c(auStack_14,*(undefined4 *)param_1,in_r2,in_r3,param_1);
  iVar1 = *(int *)(*(int *)param_1 + 8);
  if (in_r1 <= iVar1) {
    *(int *)(*(int *)param_1 + 8) = iVar1 - in_r1;
  }
  FUN_414df438(auStack_14);
  return in_r1 <= iVar1;
}
