// 功能：QCA1023 补丁 0x21c76，检查第二参数 +8 的引用及 +0x24 的标志，按比较结果更新引用值，最后转交原处理。
// 名称：FUN_000d5012
// 地址：0xd5012
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x21c76 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d5012(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = _DAT_00021e90;
  if ((*(undefined2 **)(param_2 + 8) != (undefined2 *)0x0) && ((*(byte *)(param_2 + 0x24) & 1) != 0)
     ) {
    iVar2 = (*(code *)*_DAT_00021e90)
                      (**(undefined2 **)(param_2 + 8),*(undefined2 *)(param_2 + 0x14));
    if (iVar2 == 0) {
      uVar3 = 0x21ebc;
    }
    else if (iVar2 == 1) {
      uVar3 = 0x21ec4;
    }
    else {
      uVar3 = 0x21e94;
    }
    func_0x000258cc(_DAT_00021eb0,0x78,0x21e9c,uVar3,**(undefined2 **)(param_2 + 8),
                    *(undefined2 *)(param_2 + 0x14));
    if ((int)((uint)*(ushort *)(_DAT_00021eb4 + 8) << 0x1e) < 0) {
      (*(code *)*_DAT_00021eb8)(3,0,_DAT_00021eb0);
    }
    if ((iVar2 == 0) &&
       (iVar2 = (*(code *)*puVar1)(**(short **)(param_2 + 8) + 8,*(undefined2 *)(param_2 + 0x14)),
       iVar2 != 0)) {
      **(undefined2 **)(param_2 + 8) = *(undefined2 *)(param_2 + 0x14);
    }
  }
  func_0x00025f44(param_1,param_2);
  return;
}
