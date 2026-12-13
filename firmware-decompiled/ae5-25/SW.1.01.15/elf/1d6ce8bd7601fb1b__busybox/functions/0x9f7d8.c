// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_0009f7d8
// 地址：0x9f7d8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009f7d8(code *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  software_interrupt(0);
  if (param_3 != 0) {
    return;
  }
  if (((uint)param_1 & 1) != 0) goto LAB_0009f80c;
  (*param_1)(param_4,param_2 & 0xfffffff0,param_5,param_6);
  do {
    software_interrupt(0);
LAB_0009f80c:
    (*param_1)();
  } while( true );
}
