// 功能：实现 gcoSURF_QueryVidMemNode：查询、读取或获取所需数据；操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：gcoSURF_QueryVidMemNode
// 地址：0x209c4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcoSURF_QueryVidMemNode(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (((param_2 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) ||
     (param_4 == (undefined4 *)0x0)) {
    uVar1 = 0xffffffff;
    DAT_00055534 = DAT_00055534 + 2;
  }
  else {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_1 + 0xa8);
    DAT_00055534 = DAT_00055534 + 2;
    *param_3 = *(undefined4 *)(param_1 + 0x6c);
    *param_4 = *(undefined4 *)(param_1 + 0xa0);
  }
  return uVar1;
}
