// 功能：系统调用 181，向指定 64 位偏移写入数据，独立于文件当前位置。
// 名称：sys_pwrite64
// 地址：0xc049335c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sys_pwrite64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_20;
  int iStack_1c;

  uStack_20 = param_5;
  iStack_1c = param_6;
  if (param_6 < 0) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar1 = __fdget();
    uVar3 = uVar1 & 0xfffffffc;
    if (uVar3 == 0) {
      uVar2 = 0xfffffff7;
    }
    else {
      if (*(int *)(uVar3 + 0x20) << 0x1b < 0) {
        uVar2 = vfs_write(uVar3,param_2,param_3,&uStack_20);
      }
      else {
        uVar2 = 0xffffffe3;
      }
      if ((int)(uVar1 << 0x1f) < 0) {
        fput(uVar3);
        return uVar2;
      }
    }
  }
  return uVar2;
}
