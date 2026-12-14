// 功能：实现 PlcInit：初始化、分配或创建对象并建立所需关联；调用 __aeabi_idiv、__stack_chk_fail、zeros，根据条件分支处理。
// 名称：PlcInit
// 地址：0x12f694
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void PlcInit(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  gFrameLen = param_1 / 2;
  gAttenIncr = __aeabi_idiv(0x333,param_1);
  erasecnt = 0;
  pitchbufend = history;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  zeros(history,0x186);
  return;
}
