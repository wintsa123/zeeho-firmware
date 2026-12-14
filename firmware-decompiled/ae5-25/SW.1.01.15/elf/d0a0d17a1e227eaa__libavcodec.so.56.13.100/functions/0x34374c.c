// 功能：实现 av_lockmgr_register：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_005c9214、DAT_00a29e1c，根据条件分支处理，使用常量 0x4e4b4e55，返回处理结果。
// 名称：av_lockmgr_register
// 地址：0x34374c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int av_lockmgr_register(code *param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 local_18;
  undefined4 local_14;

  if (DAT_005c9214 != (code *)0x0) {
    (*DAT_005c9214)(&DAT_00a29e1c,3);
    (*DAT_005c9214)(&DAT_00a29e20,3);
    DAT_00a29e1c = 0;
    DAT_005c9214 = (code *)0x0;
    DAT_00a29e20 = 0;
  }
  if (param_1 == (code *)0x0) {
    return 0;
  }
  local_18 = 0;
  local_14 = 0;
  iVar1 = (*param_1)(&local_18);
  bVar2 = false;
  if (iVar1 == 0) {
    iVar1 = (*param_1)(&local_14,0);
    if (iVar1 == 0) {
      DAT_005c9214 = param_1;
      DAT_00a29e1c = local_18;
      DAT_00a29e20 = local_14;
      return 0;
    }
    (*param_1)(&local_18,3);
    bVar2 = iVar1 == 0;
  }
  if (!bVar2 && -1 < iVar1) {
    iVar1 = -0x4e4b4e55;
  }
  return iVar1;
}
