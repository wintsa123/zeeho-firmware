// 功能：XMLUtil 的 ToBool 实现：解析 XML 布尔文本（true/false、1/0）为 bool，失败时返回错误。
// 名称：ToBool
// 地址：0x386b40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::ToBool(char const*, bool*) */

undefined4 Aws::External::tinyxml2::XMLUtil::ToBool(char *param_1,bool *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  local_c = 0;
  iVar1 = ToInt(param_1,&local_c);
  if (iVar1 == 0) {
    iVar1 = StringEqual(param_1,"true",0x7fffffff);
    if (iVar1 == 0) {
      iVar1 = StringEqual(param_1,"false",0x7fffffff);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        *param_2 = false;
        uVar2 = 1;
      }
    }
    else {
      *param_2 = true;
      uVar2 = 1;
    }
  }
  else {
    *param_2 = local_c != 0;
    uVar2 = 1;
  }
  return uVar2;
}
