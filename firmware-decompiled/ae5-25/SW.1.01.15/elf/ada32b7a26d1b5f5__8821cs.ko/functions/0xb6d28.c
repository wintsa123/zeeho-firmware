// 功能：实现 _halmac_buff_print：输出日志或调试信息；调用 RTW_BUF_DUMP_SEL，使用字符串 "[HALMAC]"，根据条件分支处理。
// 名称：_halmac_buff_print
// 地址：0xb6d28
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
_halmac_buff_print(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined4 uVar1;

  if (param_3 < 3) {
    uVar1 = 4;
  }
  else {
    uVar1 = 5;
  }
  RTW_BUF_DUMP_SEL(uVar1,0,"[HALMAC]",0,param_4,param_5);
  return 1;
}
