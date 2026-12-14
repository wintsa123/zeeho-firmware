// 功能：实现 service_client_new：初始化、分配或创建对象并建立所需关联；调用 idevice_connect、malloc、service_enable_ssl，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：service_client_new
// 地址：0x1a74c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 service_client_new(int param_1,short *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_1c;
  int *piStack_18;

  if ((((param_1 == 0) || (param_2 == (short *)0x0)) || (*param_2 == 0)) ||
     ((param_3 == (int *)0x0 || (local_1c = *param_3, local_1c != 0)))) {
    uVar3 = 0xffffffff;
  }
  else {
    piStack_18 = param_3;
    iVar1 = idevice_connect(param_1,*param_2,&local_1c,0,param_1);
    if (iVar1 == 0) {
      piVar2 = malloc(4);
      *piVar2 = local_1c;
      if ((char)param_2[1] == '\x01') {
        service_enable_ssl();
      }
      *param_3 = (int)piVar2;
      uVar3 = 0;
    }
    else {
      uVar3 = 0xfffffffd;
    }
  }
  return uVar3;
}
