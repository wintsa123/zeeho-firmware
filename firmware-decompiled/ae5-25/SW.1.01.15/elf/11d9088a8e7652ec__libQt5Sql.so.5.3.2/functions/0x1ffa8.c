// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_0001f5d8、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_0003d71c、DAT_0003d720，根据条件分支处理，返回处理结果。
// 名称：FUN_0001ffa8
// 地址：0x1ffa8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ffa8(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0003d71c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0003d71c), iVar1 != 0)) {
    FUN_0001f5d8(&DAT_0003d720);
    __cxa_guard_release(&DAT_0003d71c);
    __aeabi_atexit(&DAT_0003d720,FUN_0001f37c + 1,&DAT_0003d6b4,FUN_0001f37c + 1,param_1,
                   FUN_0001f37c + 1);
  }
  uVar2 = (uint)DAT_0003d728;
  DataMemoryBarrier(0x1b);
  if (((DAT_0003d728 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0003d728), iVar1 != 0)) {
    DAT_0003d72c = 1;
    DAT_0003d734 = &DAT_0003d720;
    DAT_0003d74c = 0xffffffff;
    DAT_0003d750 = &QArrayData::shared_null;
    DAT_0003d738 = &QArrayData::shared_null;
    DAT_0003d73c = &QArrayData::shared_null;
    DAT_0003d740 = &QArrayData::shared_null;
    DAT_0003d744 = &QArrayData::shared_null;
    DAT_0003d748 = &QArrayData::shared_null;
    DAT_0003d754 = &QArrayData::shared_null;
    DAT_0003d758 = 4;
    DAT_0003d730 = uVar2 & 1;
    __cxa_guard_release(&DAT_0003d728);
    __aeabi_atexit(&DAT_0003d72c,0x20075,&DAT_0003d6b4);
  }
  return &DAT_0003d72c;
}
