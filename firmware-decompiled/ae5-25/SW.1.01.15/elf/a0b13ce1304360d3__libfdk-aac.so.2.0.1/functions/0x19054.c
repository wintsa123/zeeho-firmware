// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000126f8、FUN_0009e888、FUN_00018760、FUN_00055120、FUN_00021a04，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00019054
// 地址：0x19054
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00019054(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  undefined4 uVar4;

  iVar1 = FUN_000126f8(0);
  if (iVar1 != 0) {
    FUN_0009e888(iVar1 + 0x778);
    *(int *)(iVar1 + 0x490) = iVar1 + 0x28c;
    *(int *)(iVar1 + 0x48c) = iVar1 + 0x26c;
    *(undefined2 *)(iVar1 + 0x760) = 0x101;
    FUN_00018760(iVar1 + 0xe24,0,0,0x101,in_r3);
    *(undefined4 *)(iVar1 + 0x494) = 0;
    *(undefined4 *)(iVar1 + 0x4a4) = 0;
    *(undefined4 *)(iVar1 + 0x4a8) = 0;
    *(undefined4 *)(iVar1 + 0x4b4) = 0;
    *(undefined4 *)(iVar1 + 0x4bc) = 0;
    *(undefined4 *)(iVar1 + 0x488) = 0;
    *(undefined4 *)(iVar1 + 0x480) = 0;
    *(undefined4 *)(iVar1 + 0x484) = 0;
    *(undefined4 *)(iVar1 + 0x4b8) = 0;
    *(undefined4 *)(iVar1 + 0x498) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x49c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x4a0) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x4b0) = 0xffffffff;
    *(undefined1 *)(iVar1 + 0x4c0) = 0xff;
    *(undefined2 *)(iVar1 + 0x4e8) = 0xffff;
    FUN_00055120(iVar1 + 0x2a8);
    FUN_00021a04(iVar1 + 0x630);
    *(undefined4 *)(iVar1 + 0x6c4) = 0xffffffff;
    iVar2 = FUN_00012798(0);
    *(int *)(iVar1 + 0xe0c) = iVar2;
    if (iVar2 != 0) {
      FUN_000138c8();
      uVar4 = *(undefined4 *)(iVar1 + 0xe0c);
      uVar3 = FUN_00022404(iVar1 + 0x630);
      FUN_00013928(uVar4,3,uVar3);
      iVar2 = FUN_0001282c(0);
      *(int *)(iVar1 + 0x530) = iVar2;
      if (iVar2 != 0) {
        uVar3 = FUN_000128e0(0);
        *(undefined4 *)(iVar1 + 0x534) = uVar3;
        uVar3 = FUN_000128f4();
        *(undefined4 *)(iVar1 + 0x538) = uVar3;
        if (*(int *)(iVar1 + 0x534) != 0) {
          return iVar1;
        }
      }
    }
  }
  FUN_00018fd0(iVar1);
  return 0;
}
