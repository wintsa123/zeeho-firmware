// 功能：解析 sysfs 传入的设备名，在时钟事件链表中查找匹配项；非活动设备直接摘链，当前活动设备则在所属 CPU 上执行解绑，返回写入长度或错误码。
// 名称：sysfs_unbind_tick_dev
// 地址：0xc044e458
// 组件：Linux
// 反编译器：Ghidra 12.2

int sysfs_unbind_tick_dev(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piStack_40;
  int iStack_3c;
  char acStack_38 [32];

  iVar1 = sysfs_get_uname(param_3,acStack_38,param_4);
  if (iVar1 < 0) {
    return iVar1;
  }
  mutex_lock(&DAT_c0816a60);
  disableIRQinterrupts();
  piVar3 = DAT_c0816a6c;
  if ((int **)DAT_c0816a6c != &DAT_c0816a6c) {
    do {
      iVar1 = strcmp((char *)piVar3[-5],acStack_38);
      if (iVar1 == 0) {
        if (piVar3[-0x12] == 0) {
          iVar1 = *piVar3;
          piVar2 = (int *)piVar3[1];
          *(int **)(iVar1 + 4) = piVar2;
          *piVar2 = iVar1;
          *piVar3 = (int)piVar3;
          piVar3[1] = (int)piVar3;
          enableIRQinterrupts();
          mutex_unlock(&DAT_c0816a60);
        }
        else {
          if (DAT_c0816c20 != piVar3 + -0x1e) {
            enableIRQinterrupts();
            mutex_unlock(&DAT_c0816a60);
            return -0x10;
          }
          enableIRQinterrupts();
          iStack_3c = -0x13;
          piStack_40 = piVar3 + -0x1e;
          smp_call_function_single(*(undefined4 *)(param_1 + 0x104),0xc044e5b1,&piStack_40,1);
          iVar1 = iStack_3c;
          mutex_unlock(&DAT_c0816a60);
          if (iVar1 != 0) {
            return iVar1;
          }
        }
        return param_4;
      }
      piVar3 = (int *)*piVar3;
    } while ((int **)piVar3 != &DAT_c0816a6c);
  }
  enableIRQinterrupts();
  mutex_unlock(&DAT_c0816a60);
  return -0x13;
}
