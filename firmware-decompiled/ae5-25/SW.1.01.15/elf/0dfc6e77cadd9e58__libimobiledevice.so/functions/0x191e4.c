// 功能：实现 instproxy_status_get_error：输出日志或调试信息；调用 plist_dict_get_item、plist_get_string_val、plist_get_uint_val、strcmp，使用字符串 "Error"，根据条件分支处理，读写参数对象字段。
// 名称：instproxy_status_get_error
// 地址：0x191e4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4
instproxy_status_get_error(int param_1,undefined4 *param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *__s1;

  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = plist_dict_get_item(param_1,"Error");
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xffffff00;
      plist_get_string_val(iVar1,param_2);
    }
    if (param_4 != (undefined8 *)0x0) {
      *param_4 = 0;
      iVar1 = plist_dict_get_item(param_1,"ErrorDetail");
      if (iVar1 != 0) {
        plist_get_uint_val(iVar1,param_4);
        *(undefined4 *)param_4 = *(undefined4 *)param_4;
        *(undefined4 *)((int)param_4 + 4) = 0;
      }
    }
    if ((param_3 != 0) && (iVar1 = plist_dict_get_item(param_1,"ErrorDescription"), iVar1 != 0)) {
      plist_get_string_val(iVar1,param_3);
    }
    __s1 = (char *)*param_2;
    if (__s1 != (char *)0x0) {
      iVar1 = strcmp(__s1,"AlreadyArchived");
      if (iVar1 == 0) {
        uVar2 = 0xfffffff9;
      }
      else {
        iVar1 = strcmp(__s1,"APIInternalError");
        if (iVar1 == 0) {
          uVar2 = 0xfffffff8;
        }
        else {
          iVar1 = strcmp(__s1,"ApplicationAlreadyInstalled");
          if (iVar1 == 0) {
            uVar2 = 0xfffffff7;
          }
          else {
            iVar1 = strcmp(__s1,"ApplicationMoveFailed");
            if (iVar1 == 0) {
              uVar2 = 0xfffffff6;
            }
            else {
              iVar1 = strcmp(__s1,"ApplicationSINFCaptureFailed");
              if (iVar1 == 0) {
                uVar2 = 0xfffffff5;
              }
              else {
                iVar1 = strcmp(__s1,"ApplicationSandboxFailed");
                if (iVar1 == 0) {
                  uVar2 = 0xfffffff4;
                }
                else {
                  iVar1 = strcmp(__s1,"ApplicationVerificationFailed");
                  if (iVar1 == 0) {
                    uVar2 = 0xfffffff3;
                  }
                  else {
                    iVar1 = strcmp(__s1,"ArchiveDestructionFailed");
                    if (iVar1 == 0) {
                      uVar2 = 0xfffffff2;
                    }
                    else {
                      iVar1 = strcmp(__s1,"BundleVerificationFailed");
                      if (iVar1 == 0) {
                        uVar2 = 0xfffffff1;
                      }
                      else {
                        iVar1 = strcmp(__s1,"CarrierBundleCopyFailed");
                        if (iVar1 == 0) {
                          uVar2 = 0xfffffff0;
                        }
                        else {
                          iVar1 = strcmp(__s1,"CarrierBundleDirectoryCreationFailed");
                          if (iVar1 == 0) {
                            uVar2 = 0xffffffef;
                          }
                          else {
                            iVar1 = strcmp(__s1,"CarrierBundleMissingSupportedSIMs");
                            if (iVar1 == 0) {
                              uVar2 = 0xffffffee;
                            }
                            else {
                              iVar1 = strcmp(__s1,"CommCenterNotificationFailed");
                              if (iVar1 == 0) {
                                uVar2 = 0xffffffed;
                              }
                              else {
                                iVar1 = strcmp(__s1,"ContainerCreationFailed");
                                if (iVar1 == 0) {
                                  uVar2 = 0xffffffec;
                                }
                                else {
                                  iVar1 = strcmp(__s1,"ContainerP0wnFailed");
                                  if (iVar1 == 0) {
                                    uVar2 = 0xffffffeb;
                                  }
                                  else {
                                    iVar1 = strcmp(__s1,"ContainerRemovalFailed");
                                    if (iVar1 == 0) {
                                      uVar2 = 0xffffffea;
                                    }
                                    else {
                                      iVar1 = strcmp(__s1,"EmbeddedProfileInstallFailed");
                                      if (iVar1 == 0) {
                                        uVar2 = 0xffffffe9;
                                      }
                                      else {
                                        iVar1 = strcmp(__s1,"ExecutableTwiddleFailed");
                                        if (iVar1 == 0) {
                                          uVar2 = 0xffffffe8;
                                        }
                                        else {
                                          iVar1 = strcmp(__s1,"ExistenceCheckFailed");
                                          if (iVar1 == 0) {
                                            uVar2 = 0xffffffe7;
                                          }
                                          else {
                                            iVar1 = strcmp(__s1,"InstallMapUpdateFailed");
                                            if (iVar1 == 0) {
                                              uVar2 = 0xffffffe6;
                                            }
                                            else {
                                              iVar1 = strcmp(__s1,"ManifestCaptureFailed");
                                              if (iVar1 == 0) {
                                                uVar2 = 0xffffffe5;
                                              }
                                              else {
                                                iVar1 = strcmp(__s1,"MapGenerationFailed");
                                                if (iVar1 == 0) {
                                                  uVar2 = 0xffffffe4;
                                                }
                                                else {
                                                  iVar1 = strcmp(__s1,"MissingBundleExecutable");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xffffffe3;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(__s1,"MissingBundleIdentifier");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0xffffffe2;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(__s1,"MissingBundlePath");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0xffffffe1;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(__s1,"MissingContainer");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0xffffffe0;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(__s1,"NotificationFailed");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0xffffffdf;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(__s1,
                                                  "PackageExtractionFailed");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xffffffde;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(__s1,"PackageInspectionFailed");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0xffffffdd;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(__s1,"PackageMoveFailed");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0xffffffdc;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(__s1,"PathConversionFailed");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0xffffffdb;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(__s1,
                                                  "RestoreContainerFailed");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xffffffda;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(__s1,
                                                  "SeatbeltProfileRemovalFailed");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xffffffd9;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(__s1,"StageCreationFailed");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0xffffffd8;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(__s1,"SymlinkFailed");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0xffffffd7;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(__s1,"UnknownCommand");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0xffffffd6;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(__s1,
                                                  "iTunesArtworkCaptureFailed");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xffffffd5;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(__s1,
                                                  "iTunesMetadataCaptureFailed");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xffffffd4;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(__s1,"DeviceOSVersionTooLow");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0xffffffd3;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(__s1,"DeviceFamilyNotSupported"
                                                                    );
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0xffffffd2;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(__s1,"PackagePatchFailed");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0xffffffd1;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(__s1,
                                                  "IncorrectArchitecture");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xffffffd0;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(__s1,"PluginCopyFailed");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0xffffffcf;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(__s1,"BreadcrumbFailed");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0xffffffce;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(__s1,"BreadcrumbUnlockFailed"
                                                                      );
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0xffffffcd;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(__s1,"GeoJSONCaptureFailed"
                                                                        );
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0xffffffcc;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(__s1,
                                                  "NewsstandArtworkCaptureFailed");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xffffffcb;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(__s1,"MissingCommand");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0xffffffca;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(__s1,"NotEntitled");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0xffffffc9;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(__s1,"MissingPackagePath");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0xffffffc8;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(__s1,"MissingContainerPath"
                                                                        );
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0xffffffc7;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(__s1,
                                                  "MissingApplicationIdentifier");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xffffffc6;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(__s1,"MissingAttributeValue");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0xffffffc5;
                                                    }
                                                    else {
                                                      iVar1 = strcmp(__s1,"LookupFailed");
                                                      if (iVar1 == 0) {
                                                        uVar2 = 0xffffffc4;
                                                      }
                                                      else {
                                                        iVar1 = strcmp(__s1,"DictCreationFailed");
                                                        if (iVar1 == 0) {
                                                          uVar2 = 0xffffffc3;
                                                        }
                                                        else {
                                                          iVar1 = strcmp(__s1,"InstallProhibited");
                                                          if (iVar1 == 0) {
                                                            uVar2 = 0xffffffc2;
                                                          }
                                                          else {
                                                            iVar1 = strcmp(__s1,
                                                  "UninstallProhibited");
                                                  if (iVar1 == 0) {
                                                    uVar2 = 0xffffffc1;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(__s1,"MissingBundleVersion");
                                                    if (iVar1 == 0) {
                                                      uVar2 = 0xffffffc0;
                                                    }
                                                    else {
                                                      uVar2 = 0xffffff00;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}
