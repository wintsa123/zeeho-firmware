// 功能：实现 xmlStringDecodeEntities：解析输入并执行相应处理流程；调用 xmlStrlen、xmlStringLenDecodeEntities，根据条件分支处理。
// 名称：xmlStringDecodeEntities
// 地址：0x35c08
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlStringDecodeEntities
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5,
          undefined1 param_6)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = xmlStrlen(param_2);
      uVar1 = xmlStringLenDecodeEntities(param_1,param_2,uVar1,param_3,param_4,param_5,param_6);
    }
  }
  return uVar1;
}
