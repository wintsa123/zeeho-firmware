// 功能：写入 buf_to_file。
// 名称：write_buf_to_file
// 地址：0x37494
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* write_buf_to_file(char*, unsigned char*, int) */

void write_buf_to_file(char *param_1,uchar *param_2,int param_3)

{
  FILE *__s;
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  __s = fopen64(param_1,"wb");
  if (__s == (FILE *)0x0) {
    local_24 = 1;
    uStack_20 = 0x91;
    local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_18 = "void write_buf_to_file(char*, uint8_t*, int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar1,"open file failed\n");
    QDebug::~QDebug(aQStack_28);
  }
  else {
    fwrite(param_2,1,param_3,__s);
    fclose(__s);
  }
  return;
}
