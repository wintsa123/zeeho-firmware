// 功能：初始化 mac_cfg_88xx。
// 名称：init_mac_cfg_88xx
// 地址：0xc50d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int init_mac_cfg_88xx(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","init_mac_cfg_88xx");
  iVar1 = (**(code **)(iVar2 + 0x2c))(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(iVar2 + 0x38))(param_1);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(iVar2 + 0x3c))(param_1);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(iVar2 + 0x4c))(param_1);
        if (iVar1 == 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","init_mac_cfg_88xx");
        }
        else {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]init wmac %x\n",iVar1);
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]init edca %x\n",iVar1);
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]init ptcl %x\n",iVar1);
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]init trx %x\n",iVar1);
  }
  return iVar1;
}
