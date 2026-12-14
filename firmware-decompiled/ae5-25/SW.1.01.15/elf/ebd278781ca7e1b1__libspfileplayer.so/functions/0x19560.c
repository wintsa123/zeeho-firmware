// 功能：实现 bringupFilePlayerServer：处理相关业务逻辑；调用 spfileplayer::SPFilePlayerImpl::bringupFilePlayerServer、property_set、__android_log_print、property_get、strcmp，使用字符串 "init.svc.fpserver"，并访问全局量 DAT_0001a839，根据条件分支处理。
// 名称：bringupFilePlayerServer
// 地址：0x19560
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::bringupFilePlayerServer() */

void spfileplayer::SPFilePlayerImpl::bringupFilePlayerServer(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char local_40 [12];
  char local_34 [4];
  undefined4 uStack_30;
  undefined2 auStack_2c [8];

  pcVar6 = local_34;
  pcVar4 = "init.svc.fpserver";
  do {
    pcVar5 = pcVar4 + 8;
    uVar3 = *(undefined4 *)(pcVar4 + 4);
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar4;
    *(undefined4 *)(pcVar6 + 4) = uVar3;
    pcVar6 = pcVar6 + 8;
    pcVar4 = pcVar5;
  } while (pcVar5 != "r");
  pcVar6[0] = 'r';
  pcVar6[1] = '\0';
  iVar1 = property_set("fpserver.start",&DAT_0001a839);
  if (iVar1 != 0) {
    __android_log_print(6,"FilePlayerClient","property_set FAIL\n");
  }
  iVar1 = 100;
  while( true ) {
    local_40[0] = '0';
    iVar2 = property_get(local_34,local_40,"stopped");
    if (iVar2 != 0) {
      __android_log_print(6,"FilePlayerClient","property_get FAIL\n");
    }
    iVar2 = strcmp(local_40,"running");
    if (iVar2 == 0) break;
    usleep(100);
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      return;
    }
  }
  __android_log_print(5,"FilePlayerClient","file player server is running.");
  return;
}
