// 功能：功能未能确认；函数体调用了 FUN_0008a950、FUN_00069afc。
// 名称：FUN_00069b14
// 地址：0x69b14
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00069b14(void)

{
  if ((int)((uint)DAT_000d922c._3_1_ << 0x1f) < 0) {
    if (DAT_000d922c._2_1_ == '\0') {
      DAT_000d922c._2_1_ = 1;
      FUN_0008a950("\r\nEntering %s mode\r\nEscape character is \'^%c\'.\r\n","character",0x5d);
      FUN_00069afc();
      return;
    }
  }
  else if (DAT_000d922c._2_1_ != '\x02') {
    DAT_000d922c._2_1_ = 2;
    FUN_0008a950("\r\nEntering %s mode\r\nEscape character is \'^%c\'.\r\n","line",0x43);
    FUN_00069ae4();
    return;
  }
  return;
}
