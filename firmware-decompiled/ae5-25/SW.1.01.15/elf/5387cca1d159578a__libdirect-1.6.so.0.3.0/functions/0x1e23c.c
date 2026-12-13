// 功能：功能未能确认；通过 param_1 + 0x54 处的函数指针间接调用。
// 名称：direct_stream_wait
// 地址：0x1e23c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_stream_wait(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (*(code **)(param_1 + 0x54) == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001e242. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x54))();
  return uVar1;
}
