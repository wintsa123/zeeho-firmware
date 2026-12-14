// 功能：实现 _iqk_page_switch：处理相关业务逻辑；调用 odm_write_4byte，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_page_switch
// 地址：0xe9fe4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_page_switch(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (*(int *)(param_1 + 0x50) == 0x2000) {
    uVar1 = 8;
  }
  else {
    uVar1 = 10;
  }
  odm_write_4byte(param_1,0x1b00,uVar1 | 0xf8000000,*(int *)(param_1 + 0x50),param_4);
  return;
}
