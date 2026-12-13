// 功能：功能未能确认；可见函数指针操作。
// 名称：pubsetbuf
// 地址：0x28aa78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::streambuf::pubsetbuf(char*, int) */

void std::streambuf::pubsetbuf(char *param_1,int param_2)

{
  if (*(code **)(*(int *)param_1 + 0xc) == setbuf) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0028aa90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0xc))();
  return;
}
