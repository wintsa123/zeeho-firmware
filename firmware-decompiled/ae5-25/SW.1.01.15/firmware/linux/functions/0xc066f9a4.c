// 功能：读取 Fast Open 缓存：通过 tcp_get_metrics 取条目，用 seqlock 读取 cookie 长度/内容、SYN 数据与成功失败计数，返回给建链路径。
// 名称：tcp_fastopen_cache_get
// 地址：0xc066f9a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tcp_fastopen_cache_get
               (int param_1,short *param_2,undefined4 *param_3,uint *param_4,uint *param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;

  iVar3 = tcp_get_metrics(param_1,*(undefined4 *)(param_1 + 0xc4),0,param_4,param_4);
  if (iVar3 != 0) {
    do {
      do {
        uVar2 = _DAT_c084d224;
      } while ((_DAT_c084d224 & 1) != 0);
      if (*(short *)(iVar3 + 0x50) != 0) {
        *param_2 = *(short *)(iVar3 + 0x50);
      }
      uVar4 = *(undefined4 *)(iVar3 + 0x5c);
      uVar5 = *(undefined4 *)(iVar3 + 0x60);
      uVar6 = *(undefined4 *)(iVar3 + 100);
      *param_3 = *(undefined4 *)(iVar3 + 0x58);
      param_3[1] = uVar4;
      param_3[2] = uVar5;
      param_3[3] = uVar6;
      uVar4 = *(undefined4 *)(iVar3 + 0x68);
      param_3[4] = uVar4;
      if ((char)uVar4 < '\x01') {
        if ((*(byte *)(iVar3 + 0x53) & 0xc) == 4) {
          *(undefined1 *)((int)param_3 + 0x11) = 1;
        }
        uVar1 = *(ushort *)(iVar3 + 0x52);
        uVar7 = uVar1 & 0x3ff;
        *param_4 = uVar7;
      }
      else {
        uVar1 = *(ushort *)(iVar3 + 0x52);
        uVar7 = uVar1 & 0x3ff;
        *param_4 = uVar7;
      }
      if ((uVar1 & 0x3ff) != 0) {
        uVar7 = *(uint *)(iVar3 + 0x54);
      }
      *param_5 = uVar7;
    } while (_DAT_c084d224 != uVar2);
  }
  return;
}
