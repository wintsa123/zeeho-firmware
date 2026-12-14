// 功能：QCA6125 补丁 0x4f1da，模式 1 时调用 0x4f142 并保存伪随机半字，其他模式相加两个输入，均经 37 取余得到信道编号。
// 名称：FUN_0011485a
// 地址：0x11485a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4f1da 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
undefined4
FUN_0011485a(undefined2 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;

  if (param_6 == 1) {
    uVar1 = FUN_001147c2(param_4,param_3);
    *param_1 = (short)uVar1;
    func_0x00055404(uVar1,0x25);
    return extraout_r1_00;
  }
  func_0x00055404(param_5 + param_2,0x25);
  return extraout_r1;
}
