// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00101c64
// 地址：0x101c64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00101c64(int param_1,ushort *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  iVar6 = __stack_chk_guard;
  uVar4 = *param_2;
  uVar7 = (uint)uVar4;
  uVar8 = uVar7 + 1 & 0xffff;
  *param_2 = (ushort)(uVar7 + 1);
  switch(*(byte *)(param_1 + uVar7) & 7) {
  case 0:
  case 5:
    *param_2 = uVar4 + 2;
    uVar7 = (uint)*(byte *)(param_1 + uVar8);
    break;
  case 1:
  case 6:
    *param_2 = (ushort)(uVar7 + 2);
    uVar3 = *(undefined1 *)(param_1 + uVar8);
    *param_2 = uVar4 + 3;
    uVar7 = (uint)CONCAT11(uVar3,*(undefined1 *)(param_1 + (uVar7 + 2 & 0xffff)));
    break;
  case 2:
  case 7:
    *param_2 = (ushort)(uVar7 + 2);
    bVar5 = *(byte *)(param_1 + uVar8);
    *param_2 = (ushort)(uVar7 + 3);
    bVar1 = *(byte *)(param_1 + (uVar7 + 2 & 0xffff));
    *param_2 = (ushort)(uVar7 + 4);
    bVar2 = *(byte *)(param_1 + (uVar7 + 3 & 0xffff));
    *param_2 = uVar4 + 5;
    uVar7 = (uint)bVar1 << 0x10 | (uint)bVar5 << 0x18 |
            (uint)*(byte *)(param_1 + (uVar7 + 4 & 0xffff)) | (uint)bVar2 << 8;
    break;
  default:
    uVar7 = 0;
  }
  if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
