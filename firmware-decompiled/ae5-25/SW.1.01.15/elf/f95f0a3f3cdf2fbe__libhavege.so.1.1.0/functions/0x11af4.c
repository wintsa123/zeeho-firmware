// 功能：实现 havege_version：处理相关业务逻辑；调用 __isoc99_sscanf，使用字符串 "1.9.3"，根据条件分支处理，返回处理结果。
// 名称：havege_version
// 地址：0x11af4
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

char * havege_version(int param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 auStack_14 [8];

  if (param_1 == 0) {
    return "1.9.3";
  }
  local_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  __isoc99_sscanf("1:1:0","%d:%d:%d",&local_28,&uStack_24,&local_20);
  iVar1 = __isoc99_sscanf(param_1,"%d.%d.%d",&local_1c,&local_18,auStack_14);
  if (((iVar1 == 3) && (local_1c == 1)) && (local_18 == 9)) {
    return "1.9.3";
  }
  return (char *)0x0;
}
