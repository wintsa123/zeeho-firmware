// 功能：实现 gcoOS_GetPLSValue：查询、读取或获取所需数据；操作全局量 DAT_000554c4、DAT_000554c8，按多分支选择处理路径，返回处理结果。
// 名称：gcoOS_GetPLSValue
// 地址：0x35ae0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_GetPLSValue(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return DAT_000554c4;
  case 1:
    return DAT_000554c8;
  case 2:
    return DAT_000554cc;
  case 3:
    return DAT_000554e4;
  default:
    return 0;
  }
}
