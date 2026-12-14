// 功能：实现 CsrBtSdcGetUint128ByteStringDirect：查询、读取或获取所需数据；调用 CsrBtSdcGetAttribute、__stack_chk_fail，操作全局量 LAB_0028ff7c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdcGetUint128ByteStringDirect
// 地址：0x28ff44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdcGetUint128ByteStringDirect
               (uint param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte local_25;
  int local_20;

  iVar2 = __stack_chk_guard;
  iVar3 = CsrBtSdcGetAttribute();
  if (iVar3 != 0) {
    if (local_25 == 0x30) {
      pbVar1 = (byte *)(param_2 + local_20);
      local_20 = local_20 + 1;
      local_25 = *pbVar1 & 0xf8;
    }
    if ((local_25 == 8) && (local_20 + 0xfU < param_1)) {
      iVar3 = local_20 + param_2;
      uVar4 = 1;
      *param_4 = *(undefined1 *)(param_2 + local_20);
      param_4[1] = *(undefined1 *)(iVar3 + 1);
      param_4[2] = *(undefined1 *)(iVar3 + 2);
      param_4[3] = *(undefined1 *)(iVar3 + 3);
      param_4[4] = *(undefined1 *)(iVar3 + 4);
      param_4[5] = *(undefined1 *)(iVar3 + 5);
      param_4[6] = *(undefined1 *)(iVar3 + 6);
      param_4[7] = *(undefined1 *)(iVar3 + 7);
      param_4[8] = *(undefined1 *)(iVar3 + 8);
      param_4[9] = *(undefined1 *)(iVar3 + 9);
      param_4[10] = *(undefined1 *)(iVar3 + 10);
      param_4[0xb] = *(undefined1 *)(iVar3 + 0xb);
      param_4[0xc] = *(undefined1 *)(iVar3 + 0xc);
      param_4[0xd] = *(undefined1 *)(iVar3 + 0xd);
      param_4[0xe] = *(undefined1 *)(iVar3 + 0xe);
      param_4[0xf] = *(undefined1 *)(param_2 + local_20 + 0xfU);
      goto LAB_0028ff7c;
    }
  }
  uVar4 = 0;
LAB_0028ff7c:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
