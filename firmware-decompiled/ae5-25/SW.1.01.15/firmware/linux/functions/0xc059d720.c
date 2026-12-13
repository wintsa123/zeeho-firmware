// 功能：显示 inquiry。
// 名称：show_inquiry
// 地址：0xc059d720
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
show_inquiry(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined1 uStack00000000;

  if (*(int *)(param_2 + -0x78) == 0) {
    return 0xffffffea;
  }
  uVar1 = memory_read_from_buffer
                    (param_4,param_7,&param_5,*(int *)(param_2 + -0x78),
                     *(undefined1 *)(param_2 + -0x7c));
  return uVar1;
}
