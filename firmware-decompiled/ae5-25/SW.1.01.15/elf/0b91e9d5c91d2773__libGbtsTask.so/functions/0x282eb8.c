// 功能：实现 BKV_ReadSeparator：查询、读取或获取所需数据；调用 __stack_chk_fail，操作全局量 LAB_00282f00，根据条件分支处理，读写参数对象字段。
// 名称：BKV_ReadSeparator
// 地址：0x282eb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void BKV_ReadSeparator(int param_1,uint param_2,ushort *param_3,ushort *param_4)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if (param_2 != 0 && param_1 != 0) {
    uVar3 = 0;
    if (*param_3 < param_2) {
      uVar2 = *(ushort *)(param_1 + (uint)*param_3 * 2);
      if ((int)((uint)uVar2 << 0x10) < 0) {
        uVar3 = 1;
        *param_4 = uVar2 & 0xff;
        uVar2 = *param_3;
        if ((int)(uVar2 + 1) < (int)param_2) {
          uVar2 = uVar2 + 1;
        }
        *param_3 = uVar2;
      }
      goto LAB_00282f00;
    }
  }
  uVar3 = 0;
LAB_00282f00:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
