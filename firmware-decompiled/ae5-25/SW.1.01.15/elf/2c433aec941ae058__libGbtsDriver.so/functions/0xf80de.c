// 功能：QCA6125 补丁 0x32a5e，先提交长度 0x16 的统计记录，根据 +6 状态处理通道资源，再清理共享上下文。
// 名称：FUN_000f80de
// 地址：0xf80de
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x32a5e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f80de(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;

  (*(code *)*_DAT_00032c08)(0x218,1,0,_DAT_00032bc8,0x16,_DAT_00032c0c,0);
  puVar4 = _DAT_00032bf8;
  iVar3 = _DAT_00032bc4;
  if (*(char *)(_DAT_00032bf8 + 6) == '\x02') {
    (*(code *)*_DAT_00032ba8)();
    (*(code *)*_DAT_00032bac)();
    (*(code *)*_DAT_00032bb0)(7);
    puVar2 = _DAT_00032bbc;
    iVar1 = _DAT_00032bb4;
    *(undefined4 *)(_DAT_00032bb4 + 0x10) = 0;
    *(undefined2 *)(iVar1 + 0x20) = 0;
    *(undefined2 *)(iVar1 + 0x30) = 0;
    (*(code *)*puVar2)(_DAT_00032bb8);
    (*(code *)*puVar2)(_DAT_00032b98);
    (*(code *)*_DAT_00032bc0)(0x1f,7);
    *(undefined2 *)(iVar3 + 4) = 0;
    func_0x000554e8(_DAT_00032bc8,0x16);
  }
  if (*(char *)(puVar4 + 6) != '\0') {
    *(undefined1 *)(puVar4 + 6) = 0;
  }
  *(undefined2 *)(iVar3 + 4) = 0;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0;
  puVar4[10] = 0;
  return;
}
