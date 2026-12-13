// 功能：功能未能确认；可见对 QString::QString、QString::truncate 的调用。
// 名称：FUN_415bd49e
// 地址：0x415bd49e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415bd49e(QString *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  QString *local_20;
  char *local_1c;

  local_20 = param_1;
  local_1c = param_2;
  QString::QString(param_1,param_3,0);
  pcVar3 = param_2 + param_3;
  local_20 = (QString *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  local_1c = param_2;
  if ((((2 < param_3) && (*param_2 == -0x11)) && (param_2[1] == -0x45)) && (param_2[2] == -0x41)) {
    local_1c = param_2 + 3;
  }
  while (local_1c < pcVar3) {
    do {
      cVar1 = *local_1c;
      local_1c = local_1c + 1;
      iVar2 = FUN_415bd958(cVar1,&local_20,&local_1c,pcVar3);
      if (iVar2 < 0) {
        *(undefined2 *)local_20 = 0xfffd;
        local_20 = local_20 + 2;
      }
    } while (local_1c < pcVar3);
  }
  QString::truncate(param_1,(int)local_20 - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)) >> 1
                   );
  return param_1;
}
