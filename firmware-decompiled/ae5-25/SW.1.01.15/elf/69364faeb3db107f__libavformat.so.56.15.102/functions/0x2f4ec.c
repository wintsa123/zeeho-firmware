// 功能：实现 avio_pause：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffda、0x0002f4f2，返回处理结果。
// 名称：avio_pause
// 地址：0x2f4ec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 avio_pause(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x50) == (code *)0x0) {
    return 0xffffffda;
  }
                    /* WARNING: Could not recover jumptable at 0x0002f4f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 0x14));
  return uVar1;
}
