// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x3318、0x684、0x3348，返回处理结果。
// 名称：FUN_001ccd04
// 地址：0x1ccd04
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001ccd04(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x3318);
  return *(undefined4 *)
          (*(int *)(param_2 + 0x18) +
          *(int *)(*(int *)(*(int *)(param_1 + 0xb8) + 0x684) +
                  (*(int *)(*(int *)(param_1 + 0xb4) + 0x3348) * (param_4 >> (uVar1 & 0xff)) +
                  (param_3 >> (uVar1 & 0xff))) * 4) * 4);
}
