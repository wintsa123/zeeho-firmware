// 功能：从 iov_iter 读取数据写入 skb 指定偏移：线性区 copy_from_iter、分片页 copy_page_from_iter，拷贝失败回退并返回 -EFAULT。
// 名称：skb_copy_datagram_from_iter
// 地址：0xc0620650
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skb_copy_datagram_from_iter(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  iVar1 = iVar5 - param_2;
  if (0 < iVar1) {
    if (param_4 <= iVar1) {
      iVar1 = param_4;
    }
    iVar3 = copy_from_iter(*(int *)(param_1 + 0xa8) + param_2);
    if (iVar1 != iVar3) {
      return 0xfffffff2;
    }
    param_4 = param_4 - iVar1;
    if (param_4 == 0) {
      return 0;
    }
    param_2 = param_2 + iVar1;
  }
  pbVar4 = *(byte **)(param_1 + 0xa0);
  if (*pbVar4 != 0) {
    iVar1 = 0;
    do {
      if (param_4 + param_2 < iVar5) {
        warn_slowpath_null("net/core/datagram.c",0x1ec);
      }
      iVar2 = param_2 - iVar5;
      iVar7 = iVar1 + 1;
      iVar5 = (uint)*(ushort *)(pbVar4 + iVar1 * 8 + 0x2e) + iVar5;
      iVar3 = iVar5 - param_2;
      if (0 < iVar3) {
        if (param_4 <= iVar3) {
          iVar3 = param_4;
        }
        param_2 = param_2 + iVar3;
        iVar1 = copy_page_from_iter(*(undefined4 *)(pbVar4 + iVar1 * 8 + 0x28),
                                    iVar2 + (uint)*(ushort *)(pbVar4 + iVar1 * 8 + 0x2c),iVar3,
                                    param_3);
        if (iVar3 != iVar1) {
          return 0xfffffff2;
        }
        param_4 = param_4 - iVar3;
        if (param_4 == 0) {
          return 0;
        }
      }
      pbVar4 = *(byte **)(param_1 + 0xa0);
      iVar1 = iVar7;
    } while (iVar7 < (int)(uint)*pbVar4);
  }
  for (piVar6 = *(int **)(pbVar4 + 8); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    while( true ) {
      if (param_2 + param_4 < iVar5) {
        warn_slowpath_null("net/core/datagram.c",0x204);
      }
      iVar3 = param_2 - iVar5;
      iVar5 = iVar5 + piVar6[0x15];
      iVar1 = iVar5 - param_2;
      if (iVar1 < 1) break;
      if (param_4 <= iVar1) {
        iVar1 = param_4;
      }
      param_2 = param_2 + iVar1;
      iVar3 = skb_copy_datagram_from_iter(piVar6,iVar3,param_3);
      if (iVar3 != 0) {
        return 0xfffffff2;
      }
      param_4 = param_4 - iVar1;
      if (param_4 == 0) {
        return 0;
      }
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) goto LAB_c0620728;
    }
  }
LAB_c0620728:
  if (param_4 == 0) {
    return 0;
  }
  return 0xfffffff2;
}
