// 功能：实现 rtw_dfs_rd_cmd：处理相关业务逻辑；调用 rtw_dfs_rd_hdl、dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、rtw_enqueue_cmd，使用字符串 "rtw_dfs_rd_cmd"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_dfs_rd_cmd
// 地址：0x13688
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_dfs_rd_cmd(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;

  if (param_2 == 0) {
    rtw_dfs_rd_hdl();
    uVar1 = 1;
  }
  else {
    iVar2 = dbg_rtw_zmalloc(0x28,1,"rtw_dfs_rd_cmd",0x106b);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      puVar3 = (undefined4 *)dbg_rtw_zmalloc(0x10,1,"rtw_dfs_rd_cmd",0x106f);
      if (puVar3 == (undefined4 *)0x0) {
        dbg_rtw_mfree(iVar2,0x28,1,"rtw_dfs_rd_cmd",0x1071);
        uVar1 = 0;
      }
      else {
        *puVar3 = 0x15;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        _rtw_init_listhead(iVar2 + 0x20);
        *(undefined2 *)(iVar2 + 4) = 0xc;
        *(undefined4 **)(iVar2 + 8) = puVar3;
        *(undefined4 *)(iVar2 + 0xc) = 0x10;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        uVar1 = rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
      }
    }
  }
  return uVar1;
}
