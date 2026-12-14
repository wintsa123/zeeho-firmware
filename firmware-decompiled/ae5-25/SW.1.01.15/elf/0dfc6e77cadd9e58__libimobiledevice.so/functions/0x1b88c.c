// 功能：实现 afc_get_file_info：查询、读取或获取所需数据；调用 FUN_0001aee0、strlen、FUN_0001af10、FUN_0001b044、FUN_0001b41c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_get_file_info
// 地址：0x1b88c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 afc_get_file_info(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *local_20;
  undefined4 local_1c;

  local_20 = (void *)0x0;
  local_1c = 0;
  if (((param_1 == 0) || (param_2 == (char *)0x0)) || (param_3 == (undefined4 *)0x0)) {
    uVar3 = 7;
  }
  else {
    FUN_0001aee0();
    strlen(param_2);
    iVar1 = FUN_0001af10(param_1);
    if (iVar1 == 0) {
      uVar3 = FUN_0001b044(param_1,&local_20,&local_1c);
      if (local_20 != (void *)0x0) {
        uVar2 = FUN_0001b41c(local_20,local_1c);
        *param_3 = uVar2;
        free(local_20);
      }
      FUN_0001b3ec(param_1);
    }
    else {
      uVar3 = 0x20;
      FUN_0001b3ec(param_1);
    }
  }
  return uVar3;
}
