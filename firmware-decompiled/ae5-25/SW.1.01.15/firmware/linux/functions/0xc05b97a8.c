// 功能：读取扩展端口状态：通过控制事务发送 GET_PORT_STATUS 请求并解析端口状态与变化位。
// 名称：hub_ext_port_status
// 地址：0xc05b97a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int hub_ext_port_status(undefined4 *param_1,undefined2 param_2,uint param_3,undefined2 *param_4,
                       undefined2 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iStack_34;

  if (param_3 == 0) {
    uVar6 = 4;
    iStack_34 = 4;
  }
  else {
    uVar6 = 8;
    iStack_34 = 8;
  }
  puVar4 = param_1 + 6;
  mutex_lock(puVar4);
  uVar2 = param_1[5];
  piVar5 = (int *)param_1[1];
  iVar3 = 5;
  do {
    iVar1 = usb_control_msg(piVar5,*piVar5 << 8 | 0x80000080,0,0xa3,param_3 & 0xffff,param_2,uVar2,
                            uVar6,1000);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
  } while (iVar1 == -0x6e || iVar1 == -0x20);
  if (iVar1 < iStack_34) {
    if (iVar1 != -0x13) {
      dev_err(*param_1,"%s failed (err = %d)\n","hub_ext_port_status",iVar1);
      if (-1 < iVar1) {
        iVar1 = -5;
      }
      mutex_unlock(puVar4);
      return iVar1;
    }
  }
  else {
    *param_4 = *(undefined2 *)param_1[5];
    *param_5 = *(undefined2 *)(param_1[5] + 2);
    iVar1 = 0;
    if (param_3 != 0 && param_6 != (undefined4 *)0x0) {
      *param_6 = *(undefined4 *)(param_1[5] + 4);
      mutex_unlock(puVar4);
      return 0;
    }
  }
  mutex_unlock(puVar4);
  return iVar1;
}
