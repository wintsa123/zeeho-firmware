// 功能：实现 sws_getColorspaceDetails：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x3c1c、0x3bfc。
// 名称：sws_getColorspaceDetails
// 地址：0x40444
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

undefined4
sws_getColorspaceDetails
          (int param_1,int *param_2,undefined4 *param_3,int *param_4,undefined4 *param_5,
          undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x3c1c);
  *param_2 = param_1 + 0x3bfc;
  *param_4 = param_1 + 0x3c0c;
  *param_3 = uVar1;
  *param_5 = *(undefined4 *)(param_1 + 0x3c20);
  *param_6 = *(undefined4 *)(param_1 + 0x3bf4);
  *param_7 = *(undefined4 *)(param_1 + 0x3bf0);
  *param_8 = *(undefined4 *)(param_1 + 0x3bf8);
  return 0;
}
