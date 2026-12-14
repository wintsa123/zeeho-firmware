// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000611c0，读写参数对象字段。
// 名称：FUN_00035504
// 地址：0x35504
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

undefined4
FUN_00035504(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,undefined4 param_5,
            int *param_6,int *param_7)

{
  (*DAT_000611c0)(*param_2,param_2[1],param_2[2],param_4 * *param_7 + *param_6,
                  *(undefined4 *)(param_1 + 8),param_5,*param_3,param_3[1],*param_7);
  return param_5;
}
