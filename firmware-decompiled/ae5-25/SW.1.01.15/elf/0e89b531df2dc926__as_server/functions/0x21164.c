// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "extEq.frontLeft.band"，并访问全局量 DAT_0003e11c，按多分支选择处理路径。
// 名称：FUN_00021164
// 地址：0x21164
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00021164(uint param_1,undefined4 *param_2)

{
  if (param_1 < 0x21) {
    switch(param_1) {
    case 1:
      *param_2 = "extEq.frontLeft.band";
      return 1;
    case 2:
      *param_2 = "extEq.frontRight.band";
      return 1;
    case 4:
      *param_2 = "extEq.surroundLeft.band";
      return 1;
    case 8:
      *param_2 = "extEq.surroundRight.band";
      return 1;
    case 0x10:
      *param_2 = "extEq.Center.band";
      return 1;
    case 0x20:
      *param_2 = "extEq.subwoofer.band";
      return 1;
    }
  }
  else if (param_1 == 0xffff) {
    *param_2 = "extEq.link.band";
    return 1;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerAppProperty.cpp",
               "ExtEqBandKeyFound",0x91,"Invalid channel:%d!!!!\n",param_1);
  return 0;
}
