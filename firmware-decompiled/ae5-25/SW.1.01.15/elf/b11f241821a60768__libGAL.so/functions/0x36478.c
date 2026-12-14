// 功能：实现 gcoOS_GetProcAddress：查询、读取或获取所需数据；调用 dlsym，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_GetProcAddress
// 地址：0x36478
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcoOS_GetProcAddress(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = dlsym(param_2,param_3);
  *param_4 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xffffffed;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
