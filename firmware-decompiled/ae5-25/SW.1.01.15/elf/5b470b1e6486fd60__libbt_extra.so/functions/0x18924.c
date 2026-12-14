// 功能：实现 pcmoutbuf_init：初始化、分配或创建对象并建立所需关联；调用 FUN_00018124、BT_GL_Malloc、BT_GL_Free、FUN_00018164，操作全局量 DAT_0002c328、DAT_0002c32c，根据条件分支处理。
// 名称：pcmoutbuf_init
// 地址：0x18924
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void pcmoutbuf_init(uint param_1)

{
  FUN_00018124();
  if (DAT_0002c328 == 0) {
    DAT_0002c328 = BT_GL_Malloc(param_1);
    DAT_0002c32c = (byte)param_1;
  }
  else if (DAT_0002c32c < param_1) {
    BT_GL_Free();
    DAT_0002c328 = BT_GL_Malloc(param_1);
    DAT_0002c32c = (byte)param_1;
  }
  FUN_00018164();
  return;
}
