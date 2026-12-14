// 功能：实现 afc_read_directory：查询、读取或获取所需数据；调用 FUN_0001aee0、strlen、FUN_0001af10、FUN_0001b044、FUN_0001b41c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_read_directory
// 地址：0x1b58e
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int afc_read_directory(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  void *local_1c;

  local_20 = 0;
  local_1c = (void *)0x0;
  if ((((param_1 == 0) || (param_2 == (char *)0x0)) || (param_3 == (int *)0x0)) || (*param_3 != 0))
  {
    iVar1 = 7;
  }
  else {
    FUN_0001aee0();
    strlen(param_2);
    iVar1 = FUN_0001af10(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0001b044(param_1,&local_1c,&local_20);
      if (iVar1 == 0) {
        iVar2 = FUN_0001b41c(local_1c,local_20);
        if (local_1c != (void *)0x0) {
          free(local_1c);
        }
        FUN_0001b3ec(param_1);
        *param_3 = iVar2;
      }
      else {
        if (local_1c != (void *)0x0) {
          free(local_1c);
        }
        FUN_0001b3ec(param_1);
      }
    }
    else {
      iVar1 = 0x20;
      FUN_0001b3ec(param_1);
    }
  }
  return iVar1;
}
