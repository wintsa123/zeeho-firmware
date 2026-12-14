// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00090b2a、LAB_00090b02，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00090ad4
// 地址：0x90ad4
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00090ad4(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;

  pcVar2 = param_1;
  pcVar5 = param_1;
  do {
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    if (cVar1 == '\0') {
      *pcVar2 = '\0';
      return param_1;
    }
    if ((param_2 == 0) && (cVar1 == '+')) {
      *pcVar2 = ' ';
      pcVar5 = pcVar6;
    }
    else if (cVar1 == '%') {
      uVar4 = (byte)pcVar5[1] - 0x30;
      if (uVar4 < 10) {
LAB_00090b2a:
        uVar3 = (byte)pcVar5[2] - 0x30;
        if (9 < uVar3) {
          uVar3 = (byte)pcVar5[2] | 0x20;
          if (uVar3 - 0x61 < 6) {
            uVar3 = uVar3 - 0x57;
          }
          else {
            uVar3 = 0xffffffff;
          }
        }
        uVar3 = uVar3 | uVar4 << 4;
        if (uVar3 < 0x100) {
          if (param_2 != 0) {
            if (uVar3 == 0x2f) {
              return param_1 + 1;
            }
            if (uVar3 == 0) {
              return param_1 + 1;
            }
          }
          *pcVar2 = (char)uVar3;
          pcVar5 = pcVar5 + 3;
          goto LAB_00090b02;
        }
      }
      else {
        uVar4 = (byte)pcVar5[1] | 0x20;
        if (uVar4 - 0x61 < 6) {
          uVar4 = uVar4 - 0x57;
          goto LAB_00090b2a;
        }
      }
      if (param_2 != 0) {
        return (char *)0x0;
      }
      *pcVar2 = '%';
      pcVar5 = pcVar6;
    }
    else {
      *pcVar2 = cVar1;
      pcVar5 = pcVar6;
    }
LAB_00090b02:
    pcVar2 = pcVar2 + 1;
  } while( true );
}
