// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __dynamic_cast、FUN_0001aaac，操作全局量 DAT_0003e040、DAT_0003e058，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001aad4
// 地址：0x1aad4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0001aad4(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;

  if ((*param_2 == 0) ||
     (iVar1 = __dynamic_cast(*param_2,&DAT_0003e040,&DAT_0003e058,0,&DAT_0003e058,&DAT_0003e040,
                             param_3), iVar1 == 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  *param_1 = iVar1;
  FUN_0001aaac(param_1 + 1,param_2 + 1);
  return param_1;
}
