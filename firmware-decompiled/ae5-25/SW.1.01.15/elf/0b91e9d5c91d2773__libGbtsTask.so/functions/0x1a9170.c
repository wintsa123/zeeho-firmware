// 功能：实现 CsrBtCmFreeUpstreamMessageContents：输出日志或调试信息；调用 block、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_001a9186、LAB_001a91ee，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmFreeUpstreamMessageContents
// 地址：0x1a9170
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a9126) */
/* WARNING: Removing unreachable block (ram,0x001a90d0) */
/* WARNING: Removing unreachable block (ram,0x001a90fa) */

void CsrBtCmFreeUpstreamMessageContents(int param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  if (param_1 != 0x104) goto LAB_001a9186;
  uVar1 = *param_2;
  if (uVar1 != 0x8400) {
    if (uVar1 < 0x8401) {
      if (uVar1 == 0x8102) {
LAB_001a91ee:
        CsrPmemFree(*(undefined4 *)(param_2 + 2));
        param_2[2] = 0;
        param_2[3] = 0;
      }
      else {
        if (uVar1 < 0x8103) {
          if (uVar1 != 0x8008) {
            if (uVar1 != 0x8100) goto CsrBtCmFreeHandcoded;
            goto LAB_001a9214;
          }
        }
        else if (uVar1 != 0x8205) {
          if (uVar1 == 0x8303) goto LAB_001a91fa;
          if (uVar1 != 0x8104) goto CsrBtCmFreeHandcoded;
          goto LAB_001a91ee;
        }
LAB_001a91c0:
        CsrPmemFree(*(undefined4 *)(param_2 + 6));
        param_2[6] = 0;
        param_2[7] = 0;
      }
      goto LAB_001a9186;
    }
    if (uVar1 != 0x8702) {
      if (uVar1 < 0x8703) {
        if (uVar1 != 0x8402) {
          if (uVar1 != 0x8503) {
CsrBtCmFreeHandcoded:
            uVar1 = *param_2;
            if (uVar1 == 0x110) {
              return;
            }
            if (uVar1 == 0x219) {
              CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
              CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
              iVar3 = __stack_chk_guard;
              param_2[0xc] = 0;
              param_2[0xd] = 0;
              param_2[0xe] = 0;
              param_2[0xf] = 0;
              if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
                __stack_chk_fail();
              }
              return;
            }
            if (uVar1 == 0x10f) {
              return;
            }
            return;
          }
          goto LAB_001a91ee;
        }
      }
      else {
        if (uVar1 == 0x870f) {
LAB_001a9214:
          CsrPmemFree(*(undefined4 *)(param_2 + 4));
          param_2[4] = 0;
          param_2[5] = 0;
          goto LAB_001a9186;
        }
        if (uVar1 == 0x873e) goto LAB_001a91ee;
        if (uVar1 != 0x8704) goto CsrBtCmFreeHandcoded;
      }
      goto LAB_001a91c0;
    }
  }
LAB_001a91fa:
  CsrPmemFree(*(undefined4 *)(param_2 + 10));
  param_2[10] = 0;
  param_2[0xb] = 0;
LAB_001a9186:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
