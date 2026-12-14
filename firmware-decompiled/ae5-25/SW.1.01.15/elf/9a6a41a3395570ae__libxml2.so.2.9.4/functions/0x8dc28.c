// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlStrcat、FUN_0008aec8，使用字符串 "Internal error: %s,"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008dc28
// 地址：0x8dc28
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008dc28(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = xmlStrdup("Internal error: %s, ");
  uVar1 = xmlStrcat(uVar1,param_3);
  iVar2 = xmlStrcat(uVar1,".\n");
  if (*param_1 == 2) {
    FUN_0008aec8(param_1,2,0x71a,0,0,iVar2,param_2,param_4,0,0);
  }
  else if (*param_1 == 1) {
    FUN_0008aec8(param_1,2,0xbfd,0,0,iVar2,param_2,param_4,0,0);
  }
  if (iVar2 == 0) {
    return;
  }
  (*xmlFree)(iVar2);
  return;
}
