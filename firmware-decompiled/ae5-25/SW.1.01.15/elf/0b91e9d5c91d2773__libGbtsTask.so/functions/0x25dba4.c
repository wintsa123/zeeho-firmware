// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、CsrMemDup、__stack_chk_fail，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0025dba4
// 地址：0x25dba4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025dba4(ushort *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  bool bVar6;

  iVar1 = __stack_chk_guard;
  pbVar4 = param_2 + 0xc;
  uVar3 = *(ushort *)(param_2 + 4) & 0x7fff;
  if ((*(ushort *)(param_2 + 4) & 0x7fff) != 0) {
    do {
      uVar2 = uVar3 & 7;
      switch(uVar2) {
      case 1:
        uVar5 = 0x12;
        break;
      case 2:
        uVar5 = 0x1a;
        param_1[1] = *(ushort *)(param_2 + 2);
        break;
      case 3:
        param_1[2] = param_1[2] | 0xc0;
        param_1[8] = *(ushort *)(pbVar4 + -4);
        goto switchD_0025dbd4_default;
      case 4:
        uVar5 = 0x14;
        break;
      case 5:
        uVar5 = 0x10;
        break;
      default:
        goto switchD_0025dbd4_default;
      }
      param_1[2] = (ushort)(uVar2 << (uVar2 * 3 - 3 & 0xff)) | param_1[2];
      CsrPmemFree(*(undefined4 *)(param_1 + uVar2 * 2 + 2));
      uVar5 = CsrMemDup(*(undefined4 *)(pbVar4 + -4),uVar5);
      *(undefined4 *)(param_1 + uVar2 * 2 + 2) = uVar5;
switchD_0025dbd4_default:
      uVar3 = uVar3 >> 3;
      pbVar4 = pbVar4 + 4;
    } while (uVar3 != 0);
  }
  bVar6 = iVar1 != __stack_chk_guard;
  *param_1 = (ushort)*param_2;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
