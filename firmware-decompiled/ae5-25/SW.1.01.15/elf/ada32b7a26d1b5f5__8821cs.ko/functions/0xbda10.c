// 功能：更新 packet_88xx。
// 名称：update_packet_88xx
// 地址：0xbda10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int update_packet_88xx(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined1 local_42;
  int local_40 [9];

  if (*(int *)(param_1 + 0x1d0) - 1U < 2) {
    if (*(ushort *)(param_1 + 0x144) < 4) {
      iVar3 = 0x60;
    }
    else if (param_4 < 0x801) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","update_packet_88xx");
      if (*(int *)(param_1 + 0x170) == 2) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]Wait event(upd)\n");
        iVar3 = 0x43;
      }
      else {
        *(undefined4 *)(param_1 + 0x170) = 2;
        local_40[0] = 0;
        local_40[1] = 0;
        local_40[2] = 0;
        local_40[3] = 0;
        local_40[4] = 0;
        local_40[5] = 0;
        local_40[6] = 0;
        local_40[7] = 0;
        local_48 = 0;
        uVar1 = *(ushort *)(param_1 + 0x1fe);
        iVar3 = dl_rsvd_page_88xx(param_1,(uint)uVar1,param_3,param_4);
        if (iVar3 == 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","get_real_pkt_id_88xx")
          ;
          if (param_2 == 0xf1) {
            uVar4 = 1;
          }
          else if (param_2 == 0xf2) {
            uVar4 = 2;
          }
          else {
            uVar4 = 0;
            if (param_2 != 0xf0) {
              uVar4 = param_2;
            }
          }
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","get_real_pkt_id_88xx")
          ;
          local_40[2] = *(byte *)(param_1 + 0xda) + param_4 & 0xffff | (uVar4 & 0xff) << 0x10 |
                        ((uint)uVar1 - (uint)*(ushort *)(param_1 + 0x1fa)) * 0x1000000;
          local_46 = 0xc;
          local_44 = 4;
          local_42 = param_2 < 0xf0;
          set_h2c_pkt_hdr_88xx(param_1,local_40,&local_46,&local_48);
          *(undefined2 *)(param_1 + 0x176) = local_48;
          iVar3 = send_h2c_pkt_88xx(param_1,local_40);
          if (iVar3 == 0) {
            (**(code **)(*(int *)(param_1 + 0x128) + 0x1ac))(param_1,0x12,local_40);
            param_4 = param_4 + local_40[0];
            if ((param_4 & 0x7f) == 0) {
              cVar2 = (char)(param_4 >> 7);
            }
            else {
              cVar2 = (char)(param_4 >> 7) + '\x01';
            }
            *(char *)(param_1 + 0x178) = cVar2;
            if (0xef < param_2) {
              *(undefined4 *)(param_1 + 0x170) = 4;
              *(undefined1 *)(param_1 + 0x23d) = 1;
            }
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","update_packet_88xx")
            ;
            return 0;
          }
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send h2c!!\n");
          reset_ofld_feature_88xx(param_1,4);
        }
        else {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]dl rsvd pg!!\n");
        }
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send h2c!!\n");
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]pkt id : %X!!\n",param_2);
      }
    }
    else {
      iVar3 = 0x70;
    }
  }
  else {
    iVar3 = 0x54;
  }
  return iVar3;
}
