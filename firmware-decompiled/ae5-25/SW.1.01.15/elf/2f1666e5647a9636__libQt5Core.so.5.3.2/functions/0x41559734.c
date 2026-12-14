// 功能：实现 write：设置、写入或发送数据；调用 QIODevice::write、strlen，根据条件分支处理，返回处理结果。
// 名称：write
// 地址：0x41559734
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::write(char const*) */

void __thiscall QIODevice::write(QIODevice *this,char *param_1)

{
  uint uVar1;

  if (param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = strlen(param_1);
  }
  write((char *)this,(ulonglong)uVar1);
  return;
}
