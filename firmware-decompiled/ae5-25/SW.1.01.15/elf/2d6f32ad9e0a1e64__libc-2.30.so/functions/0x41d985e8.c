// 功能：实现 getenv：处理相关业务逻辑；调用 strlen、strncmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：getenv
// 地址：0x41d985e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * getenv(char *__name)

{
  undefined4 *puVar1;
  byte bVar2;
  char cVar3;
  size_t sVar4;
  int iVar5;
  ushort *puVar6;
  short *psVar7;

  puVar1 = environ;
  if (environ != (undefined4 *)0x0) {
    bVar2 = *__name;
    if (bVar2 != 0) {
      cVar3 = __name[1];
      if (cVar3 == '\0') {
        puVar6 = (ushort *)*environ;
        while (puVar6 != (ushort *)0x0) {
          if ((ushort)(bVar2 | 0x3d00) == *puVar6) {
            return (char *)(puVar6 + 1);
          }
          puVar1 = puVar1 + 1;
          puVar6 = (ushort *)*puVar1;
        }
      }
      else {
        sVar4 = strlen(__name);
        psVar7 = (short *)*puVar1;
        while (psVar7 != (short *)0x0) {
          if (((CONCAT11(cVar3,bVar2) == *psVar7) &&
              (iVar5 = strncmp((char *)(psVar7 + 1),__name + 2,sVar4 - 2), iVar5 == 0)) &&
             (*(char *)((int)psVar7 + sVar4) == '=')) {
            return (char *)((int)psVar7 + sVar4 + 1);
          }
          puVar1 = puVar1 + 1;
          psVar7 = (short *)*puVar1;
        }
      }
    }
  }
  return (char *)0x0;
}
