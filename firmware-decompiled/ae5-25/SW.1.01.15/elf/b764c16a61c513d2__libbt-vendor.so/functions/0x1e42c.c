// 功能：实现 rtk_btservice_internal_event_intercept：处理相关业务逻辑；调用 write、memcpy、userial_recv_rawdata_hook，操作全局量 DAT_0003d7c0，根据条件分支处理，读写参数对象字段。
// 名称：rtk_btservice_internal_event_intercept
// 地址：0x1e42c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_btservice_internal_event_intercept
               (void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_18;

  if (((*param_2 == -1) && (param_2[1] == '0')) && (*(int *)(DAT_0003d7c0 + 0x1c) != -1)) {
    uStack_18 = param_4;
    write(*(int *)(DAT_0003d7c0 + 0x1c),param_1,*(ushort *)((int)param_1 + 2) + 8);
    uVar1 = *(ushort *)((int)param_1 + 2);
    uVar3 = uVar1 + 1 & 0xff;
    iVar2 = -(uVar3 + 7 & 0x1f8);
    *(undefined1 *)((int)&uStack_18 + iVar2) = 4;
    memcpy((void *)((int)&uStack_18 + iVar2 + 1),param_2,(uint)uVar1);
    *(undefined1 *)((int)&uStack_18 + iVar2 + 1) = 0x3e;
    *(undefined1 *)((int)&uStack_18 + iVar2 + 3) = 2;
    userial_recv_rawdata_hook((int)&uStack_18 + iVar2,uVar3);
  }
  return;
}
