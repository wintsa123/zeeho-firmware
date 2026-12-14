// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning，使用字符串 "png_do_encode_alpha: unexpected call"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e97a
// 地址：0x1e97a
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001e97a(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  bVar1 = *(byte *)(param_1 + 2);
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    iVar7 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      iVar8 = *(int *)(param_3 + 0x2e0);
      if (iVar8 != 0) {
        if ((bVar1 & 2) == 0) {
          iVar3 = 2;
        }
        else {
          iVar3 = 4;
        }
        param_2 = param_2 + iVar3 + -1;
        iVar6 = 0;
        for (; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined1 *)(param_2 + iVar6) =
               *(undefined1 *)(iVar8 + (uint)*(byte *)(param_2 + iVar6));
          iVar6 = iVar6 + iVar3;
        }
        return;
      }
    }
    else if ((*(char *)((int)param_1 + 9) == '\x10') &&
            (iVar8 = *(int *)(param_3 + 0x2e8), iVar8 != 0)) {
      uVar4 = *(uint *)(param_3 + 0x2d0);
      if ((bVar1 & 2) == 0) {
        iVar3 = 4;
      }
      else {
        iVar3 = 8;
      }
      pbVar5 = (byte *)(param_2 + iVar3 + -2);
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        uVar2 = *(undefined2 *)
                 (*(int *)(iVar8 + ((int)(uint)pbVar5[1] >> (uVar4 & 0xff)) * 4) + (uint)*pbVar5 * 2
                 );
        pbVar5[1] = (byte)uVar2;
        *pbVar5 = (byte)((ushort)uVar2 >> 8);
        pbVar5 = pbVar5 + iVar3;
      }
      return;
    }
  }
  png_warning(param_3,"png_do_encode_alpha: unexpected call");
  return;
}
