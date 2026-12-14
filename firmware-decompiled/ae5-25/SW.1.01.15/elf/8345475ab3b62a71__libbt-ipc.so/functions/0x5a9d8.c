// 功能：初始化 HCI 栈：清零全局栈结构 0x750 字节，根据 NVM 中的芯片类型/接口类型选择 CSR、QCA、RTL 或通用芯片实例及 H5/H4 传输实例，并保存配置和初始化参数。
// 名称：hci_init
// 地址：0x5a9d8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 hci_init(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;

  DAT_00159b68 = &DAT_00159b70;
  memset(&DAT_00159b70,0,0x750);
  iVar4 = get_bt_nvm_database();
  puVar6 = DAT_00159b68;
  uVar3 = *(ushort *)(iVar4 + 200);
  if (uVar3 < 0x21) {
    if (uVar3 == 0) {
      return 0xffffffff;
    }
    switch(uVar3) {
    case 1:
    case 2:
      uVar5 = hci_get_btchipset_csr_instance();
      puVar7 = DAT_00159b68;
      *puVar6 = uVar5;
      *(undefined1 *)(puVar7 + 0x12) = *(undefined1 *)(iVar4 + 0xac);
      bVar1 = *(byte *)(iVar4 + 0xca);
      break;
    default:
      goto switchD_0005aa04_caseD_3;
    case 4:
      uVar5 = hci_get_btchipset_qca_instance();
      puVar7 = DAT_00159b68;
      *puVar6 = uVar5;
      goto LAB_0005aa72;
    case 8:
    case 0x10:
    case 0x20:
      if ((*(char *)(iVar4 + 0xca) == '\x01') && ((uVar3 - 0x10 & 0xffef) == 0)) goto LAB_0005ac7e;
      goto LAB_0005ac3a;
    }
  }
  else {
    if ((uVar3 != 0x100) && ((uVar3 - 0x40 & 0xffbf) != 0)) {
      return 0xffffffff;
    }
    if (*(char *)(iVar4 + 0xca) == '\x01') {
LAB_0005ac7e:
      uVar5 = hci_get_btchipset_vnd_instance();
      *puVar6 = uVar5;
    }
    else {
LAB_0005ac3a:
      uVar5 = hci_get_btchipset_rtl_instance();
      *puVar6 = uVar5;
    }
    puVar7 = DAT_00159b68;
    *(undefined1 *)(DAT_00159b68 + 0x12) = *(undefined1 *)(iVar4 + 0xac);
LAB_0005aa72:
    bVar1 = *(byte *)(iVar4 + 0xca);
  }
  if ((bVar1 & 6) != 0) {
    uVar5 = hci_get_h5_transport_instance();
    puVar7[1] = uVar5;
    bVar1 = *(byte *)(iVar4 + 0xca);
    puVar7 = DAT_00159b68;
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar5 = hci_get_h4_transport_instance();
    puVar7[1] = uVar5;
    puVar7 = DAT_00159b68;
  }
  if (puVar7[1] != 0) {
    (**(code **)(puVar7[1] + 0x10))(0x5af65);
    puVar6 = DAT_00159b68;
    uVar5 = get_bt_tdl_instance();
    puVar7 = DAT_00159b68;
    puVar6[2] = uVar5;
    puVar6 = (undefined4 *)puVar7[2];
    if (puVar6 != (undefined4 *)0x0) {
      (*(code *)*puVar6)();
      puVar7 = DAT_00159b68;
    }
    uVar5 = *(undefined4 *)(iVar4 + 0xa8);
    *(undefined2 *)(puVar7 + 0xcc) = 0x2a4;
    puVar7[0x15] = uVar5;
    puVar7[0x1c] = 0;
    puVar7[9] = iVar4 + 0x24;
    puVar7[10] = iVar4 + 0x43;
    puVar7[0xf] = *(undefined4 *)(iVar4 + 0x18);
    *(undefined2 *)(puVar7 + 0x10) = *(undefined2 *)(iVar4 + 0x1c);
    *(undefined4 *)((int)puVar7 + 0x36) = *(undefined4 *)(iVar4 + 0x1e);
    *(undefined2 *)((int)puVar7 + 0x3a) = *(undefined2 *)(iVar4 + 0x22);
    uVar3 = *(ushort *)(iVar4 + 0xb4);
    if ((uVar3 & 0x1c0) == 0) {
      iVar9 = 4;
      iVar8 = 3;
      *(byte *)(puVar7 + 0x16) = *(byte *)(puVar7 + 0x16) & 0xfe;
    }
    else {
      *(byte *)(puVar7 + 0x16) = *(byte *)(puVar7 + 0x16) | 1;
      if ((uVar3 & 0x180) == 0x80) {
        iVar9 = 5;
        iVar8 = 1;
      }
      else {
        iVar9 = 4;
        iVar8 = 3;
      }
    }
    puVar7[0x16] = iVar8 << 1 | 0xf40080U | iVar9 << 3 | (uint)((uVar3 & 0x1c0) != 0xc0) << 6 |
                   puVar7[0x16] & 0xff01;
    puVar7[0x17] = puVar7[0x17] & 0xfffc0000 | 0xf4;
    *(undefined1 *)(puVar7 + 0x1b) = 2;
    puVar7[0x13] = iVar4 + 0x67;
    iVar8 = memcmp((void *)((int)puVar7 + 0x36),puVar7 + 0xf,6);
    *(byte *)((int)puVar7 + 0x5e) = *(byte *)((int)puVar7 + 0x5e) & 0xfb | (iVar8 != 0) << 2;
    bw_debug(0,"%s own_address_type %d.","hci_init");
    puVar6 = DAT_00159b68;
    cVar2 = *(char *)(iVar4 + 0xb6);
    puVar7 = DAT_00159b68 + 0x1b3;
    *(undefined2 *)(DAT_00159b68 + 0x1a9) = 0x60;
    *(bool *)(puVar6 + 0x1aa) = cVar2 == '\v';
    puVar6[0x1f] = 0;
    *(undefined1 *)((int)puVar6 + 0x329) = 0;
    *(undefined1 *)(puVar6 + 0xcf) = 0;
    puVar6[0xd3] = 0;
    memset(puVar7,0,0x78);
    memset(puVar6 + 0xd4,0,0x354);
    *(ushort *)((int)puVar6 + 0x5e) = *(ushort *)((int)puVar6 + 0x5e) & 0xfc07 | 0x70;
    *(undefined8 *)(puVar6 + 0x18) = 0x1f400000c800006;
    puVar6[0x1a] = 0xc80000a;
    return 0;
  }
switchD_0005aa04_caseD_3:
  return 0xffffffff;
}
