// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPathNodeSetMerge、FUN_0005c5f0、FUN_0005ccd0、FUN_0005cb40、FUN_0005cdb8，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0005d258
// 地址：0x5d258
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005d258(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if ((param_1 != 0) && (*(int *)(param_1 + 200) != 0)) {
    switch(*param_2) {
    case 1:
      uVar1 = xmlXPathNodeSetMerge(0,param_2[1]);
      FUN_0005c5f0(param_1,uVar1);
      return;
    case 2:
      FUN_0005ccd0(param_1,param_2[2]);
      return;
    case 3:
      FUN_0005cb40((int)*(undefined8 *)(param_2 + 4),param_1);
      return;
    case 4:
      FUN_0005cdb8(param_1,param_2[6]);
      return;
    }
  }
  xmlXPathObjectCopy(param_2);
  return;
}
