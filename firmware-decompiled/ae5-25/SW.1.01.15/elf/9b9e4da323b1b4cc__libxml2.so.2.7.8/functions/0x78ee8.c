// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000789c4、FUN_000759f0、FUN_00076268、FUN_0007824c、a，使用字符串 "%s, attribute \'%s\': The QName value \'%s\' …"，根据条件分支处理。
// 名称：FUN_00078ee8
// 地址：0x78ee8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00078ee8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  int local_28;
  int local_24 [2];

  local_28 = 0;
  local_24[0] = 0;
  FUN_000789c4(&local_28);
  if (param_8 == 0) {
    param_8 = FUN_000759f0(param_7);
  }
  iVar1 = local_28;
  uVar2 = FUN_00076268(local_24,param_6,param_5);
  FUN_0007824c(param_1,param_3,0xbbc,
               "%s, attribute \'%s\': The QName value \'%s\' does not resolve to a(n) %s.\n",iVar1,
               param_4,uVar2,param_8);
  if (local_28 != 0) {
    (*xmlFree)();
    local_28 = 0;
  }
  if (local_24[0] != 0) {
    (*xmlFree)();
  }
  return;
}
