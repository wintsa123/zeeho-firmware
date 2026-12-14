// 功能：实现 initxmlDefaultSAXHandler：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x9c505、0x9c745、0x9c565。
// 名称：initxmlDefaultSAXHandler
// 地址：0x2d7a8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void initxmlDefaultSAXHandler(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1[0x1b] != 1) {
    *param_1 = 0x9c505;
    param_1[0x19] = 0x9c745;
    param_1[0x1a] = 0x9c565;
    param_1[1] = 0x9ae99;
    param_1[2] = 0x9aea9;
    param_1[3] = 0x9aeb9;
    param_1[4] = 0x9aecd;
    param_1[5] = 0x9cb7d;
    param_1[0x18] = 0x9b031;
    param_1[6] = 0x9ca99;
    param_1[8] = 0x9c8c1;
    param_1[9] = 0x9c855;
    param_1[7] = 0x9c7d7;
    param_1[10] = 0x9c9e5;
    param_1[0xb] = 0x9aec9;
    param_1[0xc] = 0x9b03b;
    param_1[0xd] = 0x9b0c9;
    param_1[0xe] = 0x9b6e1;
    param_1[0xf] = 0x9bb35;
    param_1[0x10] = 0x9c359;
    param_1[0x11] = 0x9c389;
    param_1[0x12] = 0x9c389;
    param_1[0x13] = 0x9c67d;
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = 0x30565;
    }
    param_1[0x15] = uVar1;
    param_1[0x16] = 0x30443;
    param_1[0x17] = 0x30443;
    param_1[0x1b] = 1;
  }
  return;
}
