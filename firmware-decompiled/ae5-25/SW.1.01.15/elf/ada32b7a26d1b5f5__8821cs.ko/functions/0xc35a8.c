// 功能：读取 flash_88xx。
// 名称：read_flash_88xx
// 地址：0xc35a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int read_flash_88xx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  undefined2 local_50;
  undefined2 local_4e;
  undefined1 auStack_4c [6];
  uint local_46;
  undefined4 local_42;
  undefined4 local_3e;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined1 local_2a;

  iVar10 = *(int *)(param_1 + 0x128);
  local_4e = 0;
  memset(auStack_4c,0,0x1e);
  local_50 = 0;
  uVar11 = (uint)*(ushort *)(param_1 + 0x1fe);
  uVar1 = *(ushort *)(param_1 + 0x1fa);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","read_flash_88xx");
  uVar3 = (**(code **)(iVar10 + 200))(param_1,0x101);
  (**(code **)(iVar10 + 0xcc))(param_1,0x101,uVar3 & 0xff | 1);
  uVar4 = (**(code **)(iVar10 + 200))(param_1,0x550);
  (**(code **)(iVar10 + 0xcc))(param_1,0x550,uVar4 & 0xe7 | 0x10);
  uVar5 = (**(code **)(iVar10 + 200))(param_1,0x422);
  (**(code **)(iVar10 + 0xcc))(param_1,0x422,uVar5 & 0xbf);
  (**(code **)(iVar10 + 0xd4))(param_1,0x204,uVar11);
  bVar2 = (**(code **)(iVar10 + 200))(param_1,0x1c0);
  (**(code **)(iVar10 + 0xcc))(param_1,0x1c0,bVar2 | 1);
  local_46 = local_46 & 0xff000000 | (uVar11 - uVar1 & 0xffff) << 8 | 3;
  local_2e = 0xb;
  local_2c = 0x10;
  local_2a = 1;
  local_42 = param_3;
  local_3e = param_2;
  set_h2c_pkt_hdr_88xx(param_1,&local_4e,&local_2e,&local_50);
  iVar6 = send_h2c_pkt_88xx(param_1,&local_4e);
  iVar8 = 0x1389;
  if (iVar6 == 0) {
    while (uVar7 = (**(code **)(iVar10 + 200))(param_1,0x1c0), (uVar7 & 1) != 0) {
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]read flash!!\n");
        return 0x17;
      }
      (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),1000);
    }
    pcVar9 = *(code **)(iVar10 + 0xcc);
    uVar7 = (**(code **)(iVar10 + 200))(param_1,0x1c0);
    (*pcVar9)(param_1,0x1c0,uVar7 & 0xfe);
    (**(code **)(iVar10 + 0xd4))(param_1,0x204,(uint)uVar1);
    (**(code **)(iVar10 + 0xcc))(param_1,0x422,uVar5);
    (**(code **)(iVar10 + 0xcc))(param_1,0x550,uVar4);
    (**(code **)(iVar10 + 0xcc))(param_1,0x101,uVar3);
    iVar6 = dump_fifo_88xx(param_1,0,(uVar11 & 0x1ff) << 7,param_3,param_4);
    if (iVar6 == 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","read_flash_88xx");
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]dump fifo!!\n");
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send h2c!!\n");
  }
  return iVar6;
}
