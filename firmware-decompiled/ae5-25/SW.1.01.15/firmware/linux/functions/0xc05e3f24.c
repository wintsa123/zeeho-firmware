// 功能：sysfs drvctl 写接口：支持 none/reconnect/rescan 及按驱动名绑定，依次断开端口、匹配 id_table、调用 probe 并 device_bind_driver。
// 名称：drvctl_store
// 地址：0xc05e3f24
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t drvctl_store(int param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;

  sVar1 = mutex_lock_interruptible(&DAT_c082b5c8);
  if (sVar1 == 0) {
    iVar2 = strncmp(param_3,"none",param_4);
    iVar5 = param_1 + -0x108;
    sVar1 = param_4;
    if (iVar2 == 0) {
      serio_disconnect_port(iVar5);
      mutex_unlock(&DAT_c082b5c8);
    }
    else {
      iVar2 = strncmp(param_3,"reconnect",param_4);
      if (iVar2 == 0) {
        serio_reconnect_subtree(iVar5);
        mutex_unlock(&DAT_c082b5c8);
      }
      else {
        iVar2 = strncmp(param_3,"rescan",param_4);
        if (iVar2 == 0) {
          serio_disconnect_port(iVar5);
          serio_find_driver(iVar5);
          serio_remove_duplicate_events(iVar5,0);
          mutex_unlock(&DAT_c082b5c8);
        }
        else {
          iVar2 = driver_find(param_3,&DAT_c082b5e8);
          if (iVar2 == 0) {
            mutex_unlock(&DAT_c082b5c8);
            sVar1 = 0xffffffea;
          }
          else {
            serio_disconnect_port(iVar5);
            iVar3 = serio_match_port(*(undefined4 *)(iVar2 + -0x20),iVar5);
            if (iVar3 != 0) {
              *(int *)(param_1 + 0x44) = iVar2;
              mutex_lock(param_1 + -0xc,iVar3);
              iVar3 = (**(code **)(iVar2 + -0x10))(iVar5,iVar2 + -0x24);
              mutex_unlock(param_1 + -0xc);
              if (iVar3 != 0) {
                *(undefined4 *)(param_1 + 0x44) = 0;
                serio_remove_duplicate_events(iVar5,0);
                mutex_unlock(&DAT_c082b5c8);
                return 0xffffffed;
              }
              sVar4 = device_bind_driver(param_1);
              if (sVar4 != 0) {
                dev_warn(param_1,"device_bind_driver() failed for %s (%s) and %s, error: %d\n",
                         param_1 + -0xe4,param_1 + -0x104,*(undefined4 *)(iVar2 + -0x24),sVar4);
                serio_disconnect_driver(iVar5);
                *(undefined4 *)(param_1 + 0x44) = 0;
                serio_remove_duplicate_events(iVar5,0);
                mutex_unlock(&DAT_c082b5c8);
                return sVar4;
              }
            }
            serio_remove_duplicate_events(iVar5,0);
            mutex_unlock(&DAT_c082b5c8);
          }
        }
      }
    }
  }
  return sVar1;
}
