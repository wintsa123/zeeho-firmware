// 功能：处理 RTM_DELLINK 请求：解析属性按 ifindex 或 ifname 查找设备，若指定 kind 则校验 rtnl_link_ops，把设备加入待注销列表并调用 rtnl_delete_link/unregister_netdevice_many，发送通知。
// 名称：rtnl_dellink
// 地址：0xc0635838
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtnl_dellink(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 *******pppppppuStack_d8;
  undefined4 *******pppppppuStack_d4;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [12];
  int iStack_b4;
  int iStack_54;

  if (*param_2 < 0x20) {
    return -0x16;
  }
  iVar1 = nla_parse(auStack_c0,0x2b,param_2 + 8,*param_2 - 0x20,&DAT_c06f87e4);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (iStack_b4 == 0) {
    if ((int)param_2[5] < 1) {
LAB_c0635898:
      if (iStack_54 == 0) {
        return -0x16;
      }
      iVar1 = *(int *)(iStack_54 + 4);
      pppppppuStack_d8 = &pppppppuStack_d8;
      if (iVar1 == 0) {
        return -1;
      }
      if ((undefined4 **)DAT_c082e368 == &DAT_c082e368) {
        return -0x13;
      }
      bVar4 = false;
      puVar3 = DAT_c082e368 + -0xd;
      do {
        if (iVar1 == puVar3[0x31]) {
          bVar4 = true;
          if ((puVar3[0x105] == 0) || (*(int *)(puVar3[0x105] + 0x28) == 0)) {
            return -0x5f;
          }
        }
        puVar2 = puVar3 + 0xd;
        puVar3 = (undefined4 *)*puVar2 + -0xd;
        if ((undefined4 **)*puVar2 == &DAT_c082e368) {
          if (!bVar4) {
            return -0x13;
          }
          puVar2 = DAT_c082e368 + -0xd;
          puVar3 = (undefined4 *)*DAT_c082e368;
          pppppppuStack_d4 = pppppppuStack_d8;
          do {
            if (iVar1 == puVar2[0x31]) {
              (**(code **)(puVar2[0x105] + 0x28))(puVar2,&pppppppuStack_d8);
            }
            bVar4 = (undefined4 **)puVar3 != &DAT_c082e368;
            puVar2 = puVar3 + -0xd;
            puVar3 = (undefined4 *)*puVar3;
          } while (bVar4);
          unregister_netdevice_many(&pppppppuStack_d8);
          return 0;
        }
      } while( true );
    }
  }
  else {
    nla_strlcpy(auStack_d0);
    if ((int)param_2[5] < 1) {
      if (iStack_b4 == 0) goto LAB_c0635898;
      iVar1 = __dev_get_by_name(&DAT_c082e2c8,auStack_d0);
      goto LAB_c0635886;
    }
  }
  iVar1 = __dev_get_by_index(&DAT_c082e2c8);
LAB_c0635886:
  if (iVar1 == 0) {
    return -0x13;
  }
  iVar1 = rtnl_delete_link();
  return iVar1;
}
