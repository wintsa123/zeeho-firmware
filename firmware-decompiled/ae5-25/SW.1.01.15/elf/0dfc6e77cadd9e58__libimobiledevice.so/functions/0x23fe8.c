// 功能：实现 mobilebackup2_receive_raw：查询、读取或获取所需数据；调用 service_receive，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mobilebackup2_receive_raw
// 地址：0x23fe8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 mobilebackup2_receive_raw(int *param_1,int param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int local_24;

  if ((((param_1 == (int *)0x0) || ((undefined4 *)*param_1 == (undefined4 *)0x0)) || (param_2 == 0))
     || ((param_3 == 0 || (param_4 == (uint *)0x0)))) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    uVar2 = **(undefined4 **)*param_1;
    *param_4 = 0;
    do {
      local_24 = 0;
      service_receive(uVar2,param_2 + uVar1,param_3 - uVar1,&local_24,param_1);
      if (local_24 < 1) break;
      uVar1 = uVar1 + local_24;
    } while (uVar1 < param_3);
    if (uVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      *param_4 = uVar1;
    }
  }
  return uVar2;
}
