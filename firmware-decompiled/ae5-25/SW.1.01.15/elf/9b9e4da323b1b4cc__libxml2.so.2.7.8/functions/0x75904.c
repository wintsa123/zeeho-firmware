// 功能：实现 xmlExpSubsume：处理相关业务逻辑；调用 FUN_00070ff8、FUN_00075164、xmlExpFree，操作全局量 LAB_00075912，根据条件分支处理，读写参数对象字段。
// 名称：xmlExpSubsume
// 地址：0x75904
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlExpSubsume(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (((param_2 == 0) || (param_1 == 0)) || (param_3 == 0)) {
LAB_00075912:
    uVar1 = 0xffffffff;
  }
  else {
    uVar3 = (uint)*(byte *)(param_3 + 1);
    iVar2 = uVar3 << 0x1f;
    if (((-1 < iVar2) || (uVar3 = (uint)*(byte *)(param_2 + 1) << 0x1f, (int)uVar3 < 0)) &&
       (iVar2 = FUN_00070ff8(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_3 + 8),iVar2,uVar3,
                             param_4), iVar2 != 0)) {
      iVar2 = FUN_00075164(param_1,param_2,param_3);
      if (iVar2 == 0) goto LAB_00075912;
      if (iVar2 != forbiddenExp) {
        if (iVar2 == emptyExp) {
          return 1;
        }
        if ((*(byte *)(iVar2 + 1) & 1) != 0) {
          xmlExpFree(param_1,iVar2);
          return 1;
        }
        xmlExpFree(param_1,iVar2);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
