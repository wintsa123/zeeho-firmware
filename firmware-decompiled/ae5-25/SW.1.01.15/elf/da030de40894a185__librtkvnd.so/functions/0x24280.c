// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、stpcpy、strcpy、bw_debug、__xstat，使用字符串 "BT config file: %s"，并访问全局量 LAB_000243a8，根据条件分支处理。
// 名称：FUN_00024280
// 地址：0x24280
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

uint FUN_00024280(char *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  ssize_t sVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  char *local_1084;
  stat sStack_1080;
  char local_1028 [4100];

  uVar10 = 0;
  local_1028[0] = '\0';
  local_1028[1] = '\0';
  local_1028[2] = '\0';
  local_1028[3] = '\0';
  memset(local_1028 + 4,0,0xffc);
  pcVar4 = stpcpy(local_1028,CONFIG_DIRECTORY);
  strcpy(pcVar4,param_1);
  bw_debug(stdout,"BT config file: %s",local_1028);
  iVar5 = __xstat(3,local_1028,&sStack_1080);
  if (iVar5 < 0) {
    piVar7 = __errno_location();
    bw_debug(stdout,"can\'t access bt config file:%s, errno:%d\n",local_1028,*piVar7);
    return 0;
  }
  if ((uint)sStack_1080.st_size < 0xe01) {
    iVar5 = open(local_1028,0);
    if (iVar5 < 0) {
      bw_debug(stdout,"Can\'t open bt config file");
      return 0;
    }
    hw_cfg_cb._44_4_ = malloc(0x1000);
    if ((void *)hw_cfg_cb._44_4_ != (void *)0x0) {
      sVar6 = read(iVar5,(void *)hw_cfg_cb._44_4_,sStack_1080.st_size);
      uVar3 = hw_cfg_cb._44_4_;
      if (sVar6 < sStack_1080.st_size) {
        bw_debug(stdout,"Can\'t load bt config file");
        free((void *)hw_cfg_cb._44_4_);
        close(iVar5);
        return 0;
      }
      uVar12 = (uint)*(ushort *)(hw_cfg_cb._44_4_ + 4);
      bw_debug(stdout,"bt_addr = %x",(undefined1)vnd_local_bd_addr);
      if (*(int *)uVar3 == -0x78dc54ab) {
        uVar13 = sStack_1080.st_size - 6;
        if (uVar12 == uVar13) {
          hw_cfg_cb[0x40] = 0;
          if (uVar13 == 0) {
            uVar10 = uVar12;
          }
          else {
            puVar11 = (ushort *)(uVar3 + 6);
            uVar12 = 0;
            local_1084 = "config 0x01be heartbeat = %d";
LAB_000243a8:
            do {
              uVar2 = *puVar11;
              if (uVar2 == 0x1be) {
                if (param_2 == 0x30 || param_2 == 0x44) {
                  bVar1 = *(byte *)((int)puVar11 + 3);
                  pcVar4 = local_1084;
LAB_0002447c:
                  hw_cfg_cb[0x40] = (bVar1 & 0x12) == 0x12;
                  bw_debug(stdout,pcVar4);
                }
              }
              else if (uVar2 < 0x1bf) {
                if (uVar2 == 0xc) {
                  uVar10 = (uint)*(byte *)((int)puVar11 + 5) * 0x10000 +
                           (uint)(byte)puVar11[2] * 0x100 + (uint)*(byte *)((int)puVar11 + 3) +
                           (uint)(byte)puVar11[3] * 0x1000000;
                  if ((byte)puVar11[1] < 0xc) {
                    uVar8 = (uint)*(byte *)((int)puVar11 + 0xf);
                    bVar1 = hw_cfg_cb[0x3a];
                  }
                  else {
                    uVar8 = (uint)*(byte *)((int)puVar11 + 0xf);
                    bVar1 = hw_cfg_cb[0x3a] | 0x80;
                    if ((int)(uVar8 << 0x1d) < 0) {
                      bVar1 = hw_cfg_cb[0x3a] | 0x81;
                    }
                  }
                  hw_cfg_cb[0x3a] = bVar1;
                  bw_debug(stdout,"config baud rate to :0x%08x, hwflowcontrol:0x%x, 0x%x",uVar10,
                           uVar8,hw_cfg_cb[0x3a]);
                  iVar9 = (byte)puVar11[1] + 3;
                  uVar12 = uVar12 + iVar9;
                  puVar11 = (ushort *)((int)puVar11 + iVar9);
                  if (uVar13 <= uVar12) break;
                  goto LAB_000243a8;
                }
                if (uVar2 == 0x17a) {
                  if (param_2 == 0x3c) {
                    bVar1 = *(byte *)((int)puVar11 + 3);
                    pcVar4 = "config 0x017a heartbeat = %d";
                    goto LAB_0002447c;
                  }
                }
                else {
LAB_00024490:
                  bw_debug(stdout,"config offset(0x%x),length(0x%x)",uVar2,(char)puVar11[1]);
                }
              }
              else {
                if (uVar2 != 0x1080) goto LAB_00024490;
                hw_cfg_cb[0x43] = *(byte *)((int)puVar11 + 3) & 1;
                if ((*(byte *)((int)puVar11 + 3) & 1) != 0) {
                  hw_cfg_cb[0x43] = 1;
                }
              }
              iVar9 = (byte)puVar11[1] + 3;
              uVar12 = uVar12 + iVar9;
              puVar11 = (ushort *)((int)puVar11 + iVar9);
            } while (uVar12 < uVar13);
          }
        }
        else {
          bw_debug(stdout,"config len(0x%x) is not right(0x%lx)",uVar12,uVar13);
        }
      }
      else {
        bw_debug(stdout,"config signature magic number(0x%x) is not set to RTK_VENDOR_CONFIG_MAGIC")
        ;
      }
      hw_cfg_cb._4_4_ = uVar10;
      bw_debug(stdout,"Get config baud rate from config file:0x%x",uVar10);
      close(iVar5);
      return sStack_1080.st_size;
    }
    bw_debug(stdout,"malloc buffer for config file fail(0x%zx)\n",sStack_1080.st_size);
    close(iVar5);
  }
  else {
    bw_debug(stdout,"bt config file is too large(>0x%04x)",0xe00);
  }
  return 0;
}
