// 功能：实现 pubsetbuf：处理相关业务逻辑；调用 std::streambuf::pubsetbuf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pubsetbuf
// 地址：0x41d0885c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::pubsetbuf(char*, int) */

void std::streambuf::pubsetbuf(char *param_1,int param_2)

{
  if (*(code **)(*(int *)param_1 + 0xc) == setbuf) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41d08876. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0xc))();
  return;
}
