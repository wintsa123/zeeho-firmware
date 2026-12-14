// 功能：实现 _rtw_init_sta_priv：初始化、分配或创建对象并建立所需关联；调用 dbg_rtw_zvmalloc、_rtw_init_queue、_rtw_spinlock_init、_rtw_init_stainfo、_rtw_init_listhead，使用字符串 "_rtw_init_sta_priv"，并访问全局量 LAB_0004dd7c，根据条件分支处理。
// 名称：_rtw_init_sta_priv
// 地址：0x4dbe4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_init_sta_priv(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;

  puVar5 = param_1 + -0x4ee;
  uVar6 = param_1[-0x4e9];
  param_1[0x49] = (uint)puVar5;
  uVar2 = dbg_rtw_zvmalloc(0x1ae04,0,"_rtw_init_sta_priv",0xeb);
  *param_1 = uVar2;
  if (uVar2 != 0) {
    if ((uVar2 & 3) != 0) {
      uVar2 = uVar2 + (4 - (uVar2 & 3));
    }
    param_1[1] = uVar2;
    _rtw_init_queue(param_1 + 2);
    puVar3 = param_1 + 4;
    _rtw_spinlock_init(puVar3);
    param_1[0x44] = 0;
    _rtw_init_queue(param_1 + 0x45);
    _rtw_init_queue(param_1 + 0x47);
    uVar2 = param_1[1];
    uVar4 = uVar2 + 0x1ae00;
    do {
      _rtw_init_stainfo(uVar2);
      _rtw_init_listhead(puVar3);
      rtw_list_insert_tail(uVar2,param_1 + 2);
      uVar2 = uVar2 + 0xd70;
      puVar3 = puVar3 + 2;
    } while (uVar2 != uVar4);
    param_1[0x4a] = 4;
    bVar1 = *(byte *)(uVar6 + 0x140);
    *(ushort *)(param_1 + 0x55) = (ushort)bVar1;
    *(undefined1 *)(param_1 + 0x56) = 0;
    *(undefined2 *)((int)param_1 + 0x156) = 1;
    uVar2 = dbg_rtw_zmalloc((uint)bVar1 << 2,1,"_rtw_init_sta_priv",0x111);
    param_1[0x54] = uVar2;
    if (uVar2 == 0) {
      uVar2 = *param_1;
      if (uVar2 == 0) goto LAB_0004dd7c;
    }
    else {
      uVar2 = (ushort)param_1[0x55] + 1;
      uVar2 = (uint)((uVar2 & 7) != 0) + (uVar2 >> 3);
      *(char *)((int)param_1 + 0x159) = (char)uVar2;
      uVar2 = dbg_rtw_zmalloc(uVar2 & 0xff,1,"_rtw_init_sta_priv",0x115);
      param_1[0x57] = uVar2;
      if (uVar2 != 0) {
        uVar2 = dbg_rtw_zmalloc(*(undefined1 *)((int)param_1 + 0x159),1,"_rtw_init_sta_priv",0x118);
        param_1[0x58] = uVar2;
        if (uVar2 != 0) {
          _rtw_init_listhead(param_1 + 0x4c);
          _rtw_init_listhead(param_1 + 0x4e);
          _rtw_spinlock_init(param_1 + 0x50);
          _rtw_spinlock_init(param_1 + 0x50);
          *(undefined1 *)(param_1 + 0x50) = 0;
          *(undefined1 *)((int)param_1 + 0x141) = 0;
          param_1[0x51] = 3;
          param_1[0x52] = 3;
          param_1[0x53] = 3;
          *(undefined2 *)(param_1 + 0x59) = 0x20;
          rtw_macaddr_acl_init(puVar5);
          rtw_macaddr_acl_init(puVar5,1);
          _rtw_spinlock_init(param_1 + 0xe5);
          rtw_set_rx_chk_limit(puVar5,4);
          return 1;
        }
      }
      uVar2 = *param_1;
      if (uVar2 == 0) goto LAB_0004dd62;
    }
    dbg_rtw_vmfree(uVar2,0x1ae04,0,"_rtw_init_sta_priv",0x14d);
  }
LAB_0004dd62:
  if (param_1[0x54] != 0) {
    dbg_rtw_mfree(param_1[0x54],(uint)(ushort)param_1[0x55] << 2,1,"_rtw_init_sta_priv",0x151);
  }
LAB_0004dd7c:
  if (param_1[0x57] != 0) {
    dbg_rtw_mfree(param_1[0x57],*(undefined1 *)((int)param_1 + 0x159),1,"_rtw_init_sta_priv",0x153);
  }
  return 0;
}
