// 功能：实现 gal_get_stretch_factors：查询、读取或获取所需数据；调用 gcsRECT_Width、SBORROW4、FUN_00018878、gcsRECT_Height，根据条件分支处理，读写参数对象字段。
// 名称：gal_get_stretch_factors
// 地址：0x16e08
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

int gal_get_stretch_factors
              (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int local_28;
  int iStack_24;

  iVar2 = gcsRECT_Width(param_1,&local_28);
  if (-1 < iVar2) {
    iVar2 = gcsRECT_Width(param_2,&iStack_24);
    if (-1 < iVar2) {
      bVar4 = iStack_24 == 1;
      iVar2 = iStack_24 + -1;
      if (iStack_24 >= 2) {
        bVar4 = local_28 == 0;
        iVar2 = local_28;
      }
      if (bVar4 || iVar2 < 0 != (iStack_24 < 2 && SBORROW4(iStack_24,1))) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00018878((local_28 + -1) * 0x10000,iStack_24 + -1);
      }
      *param_3 = uVar3;
      iVar2 = gcsRECT_Height(param_1,&local_28);
      if ((-1 < iVar2) && (iVar2 = gcsRECT_Height(param_2,&iStack_24), -1 < iVar2)) {
        bVar4 = local_28 == 0;
        iVar1 = local_28;
        if (0 < local_28) {
          iVar1 = iStack_24 + -1;
          bVar4 = iStack_24 == 1;
        }
        if (bVar4 || iVar1 < 0 != (0 < local_28 && SBORROW4(iStack_24,1))) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_00018878((local_28 + -1) * 0x10000,iStack_24 + -1);
        }
        *param_4 = uVar3;
      }
    }
  }
  return iVar2;
}
