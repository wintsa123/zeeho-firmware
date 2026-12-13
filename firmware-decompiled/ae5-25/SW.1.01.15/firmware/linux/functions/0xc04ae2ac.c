// 功能：功能未能确认；可见对 CARRY4、SBORROW4 的调用。
// 名称：sys_sync_file_range
// 地址：0xc04ae2ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_sync_file_range(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5
                       ,int param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if ((param_7 & 0xfffffff8) == 0) {
    uVar5 = param_3 + param_5;
    iVar6 = param_4 + param_6 + (uint)CARRY4(param_3,param_5);
    uVar2 = param_3;
    uVar3 = param_4;
    if ((int)param_4 < 0) {
      uVar3 = 0;
      uVar2 = 0;
    }
    uVar4 = param_4 >> 0x1f;
    if ((int)((iVar6 - uVar3) - (uint)(uVar5 < uVar2)) < 0 !=
        (SBORROW4(iVar6,uVar3) != SBORROW4(iVar6 - uVar3,(uint)(uVar5 < uVar2)))) {
      uVar4 = 1;
    }
    if (uVar4 == 0) {
      if (0xfff < (int)param_4) {
        return 0;
      }
      iVar7 = uVar5 - 1;
      iVar8 = iVar6 + -1 + (uint)(uVar5 != 0);
      if (0xfff < iVar6 || param_5 == 0 && param_6 == 0) {
        iVar7 = -1;
        iVar8 = 0x7fffffff;
      }
      uVar3 = __fdget();
      uVar2 = uVar3 & 0xfffffffc;
      if (uVar2 == 0) {
        return -9;
      }
      if (((**(ushort **)(uVar2 + 0x10) & 0xd000) + 0xc000 & 0xb000) == 0) {
        iVar1 = *(int *)(uVar2 + 0x8c);
        if (iVar1 == 0) {
          iVar6 = -0x16;
        }
        else {
          if ((param_7 & 1) == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = filemap_fdatawait_range(iVar1,iVar1,param_3,param_4,iVar7,iVar8);
            if (iVar6 < 0) goto joined_r0xc04ae3a0;
          }
          if ((((param_7 & 2) == 0) ||
              (iVar6 = __filemap_fdatawrite_range(iVar1,iVar1,param_3,param_4,iVar7,iVar8,0),
              -1 < iVar6)) && ((param_7 & 4) != 0)) {
            iVar6 = filemap_fdatawait_range(iVar1,iVar1,param_3,param_4,iVar7,iVar8);
          }
        }
      }
      else {
        iVar6 = -0x1d;
      }
joined_r0xc04ae3a0:
      if ((int)(uVar3 << 0x1f) < 0) {
        fput(uVar2);
        return iVar6;
      }
      return iVar6;
    }
  }
  return -0x16;
}
