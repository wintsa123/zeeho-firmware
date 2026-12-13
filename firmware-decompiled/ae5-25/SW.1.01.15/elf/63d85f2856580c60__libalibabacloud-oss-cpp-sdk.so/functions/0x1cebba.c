// 功能：功能未能确认；函数体调用了 FUN_001d2d76、FUN_001d2dba。
// 名称：FUN_001cebba
// 地址：0x1cebba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char * FUN_001cebba(undefined4 param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *local_18;

  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    local_18 = (char *)0x0;
  }
  else {
    cVar2 = FUN_001d2d76(*param_2);
    local_18 = param_2;
    if (cVar2 == '\x01') {
      do {
        local_18 = local_18 + 1;
        if ((*local_18 == '\0') || (iVar3 = FUN_001d2dba(*local_18), iVar3 == 0)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      } while (bVar1);
      FUN_001d2ad4(param_1,param_2,local_18,0);
    }
    else {
      local_18 = (char *)0x0;
    }
  }
  return local_18;
}
