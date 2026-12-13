// 功能：将调用转交给 __android_log_print。
// 名称：BTCall_dump
// 地址：0x3ea6c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* BTCall_dump(BTCall_*) */

void BTCall_dump(BTCall_ *param_1)

{
  __android_log_print(3,0,">>>BTCall    role=%d, dir=%d, stat=%d, conf=%d, num=%s\n",
                      *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 4),
                      *(undefined4 *)param_1,param_1[0x10],param_1 + 0x18);
  return;
}
