// 功能：将 skb 中指定偏移的数据拷贝到 iov_iter：线性区用 copy_to_iter、分片用 copy_page_to_iter，部分失败时回退迭代器偏移并返回 -EFAULT。
// 名称：skb_copy_datagram_iter
// 地址：0xc062051c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skb_copy_datagram_iter(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;

  iVar6 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  iVar1 = iVar6 - param_2;
  if (iVar1 < 1) {
    iVar5 = param_2;
  }
  else {
    if (param_4 <= iVar1) {
      iVar1 = param_4;
    }
    iVar3 = copy_to_iter(*(int *)(param_1 + 0xa8) + param_2);
    iVar5 = param_2 + iVar3;
    if (iVar3 != iVar1) {
LAB_c0620638:
      param_4 = *(int *)(param_3 + 8);
      goto joined_r0xc062063e;
    }
    param_4 = param_4 - iVar3;
    if (param_4 == 0) {
      return 0;
    }
  }
  pbVar4 = *(byte **)(param_1 + 0xa0);
  if (*pbVar4 != 0) {
    iVar1 = 0;
    do {
      if (param_4 + iVar5 < iVar6) {
        warn_slowpath_null("net/core/datagram.c",0x193);
      }
      iVar2 = iVar5 - iVar6;
      iVar8 = iVar1 + 1;
      iVar6 = (uint)*(ushort *)(pbVar4 + iVar1 * 8 + 0x2e) + iVar6;
      iVar3 = iVar6 - iVar5;
      if (0 < iVar3) {
        if (param_4 <= iVar3) {
          iVar3 = param_4;
        }
        iVar1 = copy_page_to_iter(*(undefined4 *)(pbVar4 + iVar1 * 8 + 0x28),
                                  iVar2 + (uint)*(ushort *)(pbVar4 + iVar1 * 8 + 0x2c),iVar3,param_3
                                 );
        iVar5 = iVar5 + iVar1;
        if (iVar3 != iVar1) goto LAB_c0620638;
        param_4 = param_4 - iVar3;
        if (param_4 == 0) {
          return 0;
        }
      }
      pbVar4 = *(byte **)(param_1 + 0xa0);
      iVar1 = iVar8;
    } while (iVar8 < (int)(uint)*pbVar4);
  }
  for (piVar7 = *(int **)(pbVar4 + 8); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
    while( true ) {
      if (iVar5 + param_4 < iVar6) {
        warn_slowpath_null("net/core/datagram.c",0x1a8);
      }
      iVar3 = iVar5 - iVar6;
      iVar6 = iVar6 + piVar7[0x15];
      iVar1 = iVar6 - iVar5;
      if (iVar1 < 1) break;
      if (param_4 <= iVar1) {
        iVar1 = param_4;
      }
      iVar3 = skb_copy_datagram_iter(piVar7,iVar3,param_3);
      if (iVar3 != 0) goto LAB_c0620624;
      param_4 = param_4 - iVar1;
      iVar5 = iVar5 + iVar1;
      if (param_4 == 0) {
        return 0;
      }
      piVar7 = (int *)*piVar7;
      if (piVar7 == (int *)0x0) goto joined_r0xc062063e;
    }
  }
joined_r0xc062063e:
  if (param_4 == 0) {
    return 0;
  }
LAB_c0620624:
  iov_iter_revert(param_3,iVar5 - param_2);
  return 0xfffffff2;
}
