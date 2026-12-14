// 功能：实现 mobilebackup2_send_raw：设置、写入或发送数据；调用 service_send，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mobilebackup2_send_raw
// 地址：0x23f8e
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 mobilebackup2_send_raw(int *param_1,int param_2,uint param_3,uint *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_24;

  if ((((param_1 == (int *)0x0) || ((undefined4 *)*param_1 == (undefined4 *)0x0)) || (param_2 == 0))
     || ((param_3 == 0 || (param_4 == (uint *)0x0)))) {
    uVar3 = 0xffffffff;
  }
  else {
    puVar1 = *(undefined4 **)*param_1;
    uVar2 = 0;
    *param_4 = 0;
    uVar3 = *puVar1;
    do {
      local_24 = 0;
      service_send(uVar3,param_2 + uVar2,param_3 - uVar2,&local_24,param_1);
      if (local_24 < 1) break;
      uVar2 = uVar2 + local_24;
    } while (uVar2 < param_3);
    if (uVar2 == 0) {
      uVar3 = 0xfffffffd;
    }
    else {
      uVar3 = 0;
      *param_4 = uVar2;
    }
  }
  return uVar3;
}
