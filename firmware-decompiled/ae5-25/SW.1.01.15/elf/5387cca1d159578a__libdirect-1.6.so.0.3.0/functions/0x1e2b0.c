// 功能：实现 direct_stream_seek：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3ad、0x0001e2c6，返回处理结果。
// 名称：direct_stream_seek
// 地址：0x1e2b0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_stream_seek(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(uint *)(param_1 + 0x14) == param_2) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x18);
  if ((-1 < (int)uVar2) && (uVar2 <= param_2)) {
    param_2 = uVar2;
  }
  if (*(code **)(param_1 + 0x60) == (code *)0x0) {
    return 0x192fa3ad;
  }
                    /* WARNING: Could not recover jumptable at 0x0001e2c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x60))(param_1,param_2);
  return uVar1;
}
