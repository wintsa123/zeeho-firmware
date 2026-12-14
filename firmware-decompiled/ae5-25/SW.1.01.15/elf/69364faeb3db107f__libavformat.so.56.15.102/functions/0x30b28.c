// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030ac0、FUN_0009f3a4、avio_size、avio_seek、avio_read，操作全局量 LAB_00030c18，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030b28
// 地址：0x30b28
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00030b28(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  undefined4 local_24;

  iVar5 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x10);
  local_24 = 0;
  if (*(int *)(iVar3 + 0x58) == 0) {
LAB_00030c18:
    uVar4 = 0xfffffffb;
  }
  else {
    iVar1 = FUN_00030ac0();
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar2 + 0x30) = 0x494446;
      iVar2 = FUN_0009f3a4(iVar2,0x1032);
      if (iVar2 == 0) {
        **(undefined1 **)(*(int *)(iVar1 + 8) + 0x60) = 0x10;
        *(undefined1 *)(*(int *)(*(int *)(iVar1 + 8) + 0x60) + 1) = 3;
        lVar6 = avio_size(iVar3);
        avio_seek(iVar3,(int)((ulonglong)lVar6 >> 0x20),(int)(lVar6 + -0x1030),
                  (int)((ulonglong)(lVar6 + -0x1030) >> 0x20),0);
        iVar2 = avio_read(iVar3,*(int *)(*(int *)(iVar1 + 8) + 0x60) + 0x32,0x1000);
        if ((-1 < iVar2) &&
           (iVar2 = avio_read(iVar3,*(int *)(*(int *)(iVar1 + 8) + 0x60) + 2,0x30), -1 < iVar2)) {
          lVar6 = avio_size(iVar3);
          *(longlong *)(iVar5 + 0x18) = lVar6 + -0x103c;
          FUN_00092774(param_1,(longlong *)(iVar5 + 0x18),&local_24,0);
          if (*(int *)(iVar5 + 8) == 0) {
            iVar2 = *(int *)(iVar1 + 8);
            iVar1 = (*(int *)(iVar2 + 0x78) >> 3) << 1;
            iVar5 = FUN_000adbbc(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),iVar1,
                                 iVar1 >> 0x1f);
            *(int *)(iVar2 + 0x7c) = iVar5 << 4;
          }
          avio_seek(iVar3,0,0xc,0,0);
          return 0;
        }
        goto LAB_00030c18;
      }
    }
    uVar4 = 0xfffffff4;
  }
  return uVar4;
}
