// 功能：QCA6125 补丁 0x32b48，反复从 0x57fbc 队列取项目，按类型执行对应的启动、统计或资源处理，逐个释放直至为空。
// 名称：FUN_000f81c8
// 地址：0xf81c8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x32b48 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f81c8(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  short *psVar6;

  puVar2 = _DAT_00032c18;
  psVar6 = (short *)(*(code *)*_DAT_00032c18)(_DAT_00032b98);
  while (psVar6 != (short *)0x0) {
    sVar1 = *psVar6;
    if (sVar1 == 1) {
      FUN_000f7c0a();
    }
    else if (sVar1 == 2) {
      (*(code *)*_DAT_00032f28)(0x218,1,0,_DAT_00032f24,0x16,_DAT_00032f20,0);
      puVar3 = _DAT_00032f2c;
      if (*(char *)(_DAT_00032f2c + 6) == '\x02') {
        (*(code *)*_DAT_00032f30)();
        (*(code *)*_DAT_00032f34)();
        (*(code *)*_DAT_00032f38)(7);
        iVar4 = _DAT_00032f3c;
        *(undefined4 *)(_DAT_00032f3c + 0x10) = 0;
        *(undefined2 *)(iVar4 + 0x20) = 0;
        puVar5 = _DAT_00032f44;
        *(undefined2 *)(iVar4 + 0x30) = 0;
        (*(code *)*puVar5)(_DAT_00032f40);
        (*(code *)*_DAT_00032f44)(_DAT_00032f48);
        (*(code *)*_DAT_00032f4c)(0x1f,7);
        iVar4 = _DAT_00032f50;
        *(undefined2 *)(_DAT_00032f50 + 4) = 0;
        func_0x000554e8(iVar4 + -0x18,0x16);
      }
      if (*(char *)(puVar3 + 6) != '\0') {
        *(undefined1 *)(puVar3 + 6) = 0;
      }
      *(undefined2 *)(_DAT_00032f50 + 4) = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
    }
    else if (sVar1 == 3) {
      FUN_000f89c6();
    }
    else {
      (*(code *)*_DAT_00032bf4)(0,_DAT_00032c1c,1,0x85);
      func_0x000553f8();
    }
    (*(code *)*_DAT_00032c20)(psVar6);
    psVar6 = (short *)(*(code *)*puVar2)(_DAT_00032b98);
  }
  return;
}
